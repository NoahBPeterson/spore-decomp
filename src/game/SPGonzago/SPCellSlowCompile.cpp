// src/game/SPGonzago/SPCellSlowCompile.cpp -- migrated from slice(s) s004e12c0, s00e84850, s00e83910, s00e829c0, s00e819b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCellSlowCompile.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayoutManager.h"
#define STANDIN_CONSTRAINT_00558960
#define STANDIN_SELF_GUARDED_ONLY
#include "SPGonzago/StandInCallees.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/GonzagoSystems.h"
#include "Spui/cUIHints.h"
#include "SP/cTerrainEditor.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cITextureManager.h"
#include "SP/cTextureInstance.h"
#include "SP/cIAppSystem.h"
#include "rw/graphics/Raster.h"
#include "cSPVector3.h"
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
#include "eastl/string.h"
#include "SP/cPollinator.h"
#include "SP/cResourceBase.h"
#include "SP/cRuntimeCreatureBlock.h"
#include "SPGonzago/CellCollisionParts.h"
namespace SP { class cHintManager; }
namespace SP { SP::cHintManager * HintManager(); }
// 0x00423650: SPCinematicManager.cpp carries the byte-exact body of this wchar_t
// specialization.  Emit it here as a COMDAT copy too so this file's call links.
template <> __declspec(noinline) inline eastl::basic_string<wchar_t>&
eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last)
{
    const unsigned n = (unsigned)(last - first);
    for (unsigned i = 0; i < n; ++i)
        mpBegin[i] = first[i];
    mpEnd = mpBegin + n;
    return *this;
}
namespace EA { namespace ResourceMan { class Key; } }
struct AssetMetadataSummary {  // defined in SPBake/SmallFunctions.cpp
    unsigned int GetSummary();  // 0x005508c0
};
struct D_00550cf0 {  // defined in SPBake/_at_00550cf0.cpp
    void FUN_00550cf0(int);  // 0x00550cf0
};
struct Vec8Thing {  // defined in SPEngine/_at_0077d800_b.cpp
    int FUN_0077d970(unsigned int);  // 0x0077d970
};
struct EditorObject {  // defined in SPBake/SPEditorBaker.cpp
    int GetField78();  // 0x00414e10
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void SetAvatarSpecies(EA::ResourceMan::Key const&);  // 0x004df310
}; }
struct MemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
namespace SP {
struct cCollectableItems {  // defined in SPEditors/_at_005962e0.cpp and SPEditors/SPAppModeEditorBase.cpp
    bool UnlockItem(unsigned __int64, int);  // 0x00596da0
    void LockItem(unsigned __int64);         // 0x00596d70
    void ClearNewFlags();  // 0x005942e0
}; }
struct HashInsertResult;
namespace EA { namespace Swarm { class cIVisualEffect; } }
namespace SP { class cTerrainSphere; }
struct UIntHashTable {  // defined in SPGonzago/SPAStar.cpp
    HashInsertResult* DoInsertValue(HashInsertResult*, unsigned int const*, bool);  // 0x006758a0
};
namespace nSPCreatureAnim {
struct CreatureEffect {  // defined in SPCreatureAnim/creature_spore.cpp
    void Init(EA::Swarm::cIVisualEffect*, unsigned long, unsigned long);  // 0x009caa40
}; }
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace SP { namespace Editor { struct cEditorLaunchData_s005a_8d20; } }
namespace SP { namespace Editor { bool Launch(SP::Editor::cEditorLaunchData_s005a_8d20*); } }  // 0x005a9200
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
void SetGlobalProperty(int, float);  // 0x005ca880
extern "C" bool FUN_006ad010(char*) throw(...);  // 0x006ad010
extern "C" void Start3dSoundByName_00571f80(unsigned int, unsigned int, float, float, float) throw(...);  // 0x00571f80
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0

// ---- items of slice s00e819b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0 (tagged allocator)
extern char gFieldL_01654c01;             // 0x01654c01
extern "C" int*  GetSystemAT() throw(...);                        // 0x00a206f0
namespace SP { int*  CreateEffectsRenderer() throw(...); }                     // 0x006eea10
int   GetSetting1();                      // 0x00401010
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
void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);  // 0x00572020
extern "C" void AudioSetListener3(int a1, float b, float c, float d) throw(...);  // 0x009fbc50
int   FUN_00c75420();                     // 0x00c75420
// ---- items of slice s00e819b0 end

// ---- items of slice s00e829c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }   // 0x00805070
namespace SP {
extern "C" void* __cdecl Pollinator_0067cb30(uint32_t variantId, void* pAsset, int32_t low, int32_t high) throw(...);
}
namespace SP {
}
namespace SP {
struct cAssetVariantUpdater {
    void UpdateAssetVariant(uint32_t variantId, void* pAsset, int32_t low, int32_t high);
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
}
namespace SP {
class cSPUIAssetBrowser;
cSPUIAssetBrowser* __cdecl SporeGuide();                 // 0x00401040
}
namespace SP {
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
    virtual bool RefreshScene();                        // +0x1c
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
extern "C" void* __cdecl StatusDisplay() throw(...);                                     // 0x0067de40
extern "C" void* __cdecl IDGenerator_0067de60() throw(...);                                     // 0x0067de60
extern "C" void* __cdecl GetController_00675250() throw(...);                                     // 0x00675250
namespace SP {
class cAchievementsController {
public:
    char AwardAchievement(unsigned int id);                       // 0x00676710
    void SetFlags(unsigned int a, unsigned int b, char c);        // 0x00676ed0
    void DecrementAccumulatorValue();                             // 0x00676f20
};
}
u8    __cdecl FUN_006ab760(void* a, const u16* b);                // 0x006ab760
namespace SP { unsigned __int64 MakeItemId(unsigned int a, unsigned int b); }   // 0x00593980
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }   // 0x008de1a0
void* __cdecl FUN_006b1f90(u32 area, u32 b, void* c);             // 0x006b1f90
extern "C" void  __cdecl FUN_006b4b60(void* a, void* b) throw(...);                     // 0x006b4b60
extern "C" void* __cdecl FUN_008ddb00(void* a, void* b, void* c, void* d, u32 e, void* f) throw(...); // 0x008ddb00
extern "C" u8    __cdecl FUN_008ddb90(void* a, void* b, void* c, void* d, u32 e) throw(...); // 0x008ddb90
i32   __cdecl FUN_00e82770(int p);                              // 0x00e82770
void  __cdecl FUN_004bafc0(void* a, void* b);                     // 0x004bafc0
namespace rw { namespace math { namespace fpu {
template <typename T, int N> class Matrix33Template;
template <typename T, int N> class QuaternionTemplate;
} } }
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
    const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
}
void* __cdecl FUN_011e0744(void* d, const void* s, u32 n);        // 0x011e0744
extern u16 gEmptyString16[];                       // 0x01667bac
extern "C" u16 g_1667bae[];                          // 0x01667bae
extern f32 gk_1471064;                                  // 0x01471064
extern f32 gOne;                                   // 0x01485720
extern f32 gVerbScale;                             // 0x01486114
extern f32 g_1470f1c;                                // 0x01470f1c
u32 gEditorVecA = 0;                            // 0x016b4504
u32 gEditorVecB = 0;                            // 0x016b4508
u32 gEditorVecC = 0;                            // 0x016b450c
u32 gEditorMat[9];                          // 0x016b4554
extern u32 gVerbTable[];                           // 0x014860ac
u32 gVerbBaseA = 0x40616000;                             // 0x0150d6d8
u32 gVerbBaseB = 0x40626000;                             // 0x0150d6dc
struct COps
{
    void  FUN_006751a0(u32 a, void** out);             // 0x006751a0
    void  FUN_00c7a1f0(u32 player);                    // 0x00c7a1f0
    void  FUN_00598540(u32 key);                       // 0x00598540
    void  AddStaticItemInfo(i32 a, i32 b, i32 c, i32 d, i32 e,
                       i32 f, i32 g, f32 h, i32 i);    // 0x00598db0
    u8    FUN_00595110(void* a, i32 b);                // 0x00595110
    void  FUN_00596da0(i32 a, i32 b, i32 c);           // 0x00596da0
    void  FUN_00475ab0(u32 n);                         // 0x00475ab0
    void  FUN_00551240(void* a, const void* name, const void* summary,
                       u32 b, u32 c, u32 d);           // 0x00551240 (thiscall, ret 24)
    void* FUN_00550450();                              // 0x00550450 (Meta constructor, returns this)
    void  FUN_004ba150(void** out);                    // 0x004ba150 (thiscall, ret 4)
    void* FUN_009289f0(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);   // 0x009289f0 (thiscall on the pool, ret 24)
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
struct cString8
{
    u8*  mpBegin;      // +0x00
    u8*  mpEnd;        // +0x04
    u8*  mpCap;        // +0x08
    u8   pad0c[4];     // +0x0c
    u32  mKey0;        // +0x10
    u32  mKey1;        // +0x14

    void RangeInitialize(int size);                 // 0x00475ab0
};
// ---- items of slice s00e83910 end


// Declarations the functions below use (from _at_004e0000.cpp).
namespace mig_s004e17e0 {
}
void* EASTL_Allocate(void* pAllocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
namespace mig_s004e17e0 {
}

namespace mig_s004e17e0 {
extern "C" void __cdecl FUN_004e3d90(...);
}

namespace mig_s004e17e0 {

}

namespace mig_s004e17e0 {
struct Fr0_004e17e0 {
    int v_l68;
    int v_l64;
    int v_l60;
    int dead0[11];
    int v_l12;
    int v_l8;
};
}

namespace mig_s004e17e0 {
struct D_004e17e0 { void FUN_004e17e0(int a4); };
}

namespace mig_s004e17e0 {
// @ 0x004e17e0
void D_004e17e0::FUN_004e17e0(int a4)
{
    Fr0_004e17e0 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 36)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(a4 * 36), (unsigned int)0, (unsigned int)0) : 0);
        FUN_004e3d90((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)fb.v_l12);
        fb.v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 36);
        fb.v_l64 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l64 != 0) {
            if ((int)*(int*)((char*)fb.v_l64 - 4) != 0) {
                fb.v_l60 = fb.v_l64;
                operator delete[]((void*)fb.v_l60);
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 36);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = fb.v_l8 * 36 + fb.v_l12;
        *(int*)((char*)(int)this + 8) = (int)(int)(a4 * 36 + (int)*(int*)(char*)(int)this);
    }
    return;
}
}

// Packs a vector whose components lie in [minValue, maxValue] into an opaque A8R8G8B8 color.
// @ 0x00e82520
static __declspec(noinline) uint32_t PackColor_00e82520(float x, float y, float z, float minValue, float maxValue)
{
    float r = SseClamp01((x - minValue) / (maxValue - minValue));
    float g = SseClamp01((y - minValue) / (maxValue - minValue));
    float b = SseClamp01((z - minValue) / (maxValue - minValue));
    int red = SseRoundToInt(r * 255.0f);
    int green = SseRoundToInt(g * 255.0f);
    int blue = SseRoundToInt(b * 255.0f);
    return (((((0xffu << 8) | red) << 8) | green) << 8) | blue;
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
}
int FUN_00e82620(int param_1, SP::cVec3* param_2)
{
    int uVar1 = EA::Hash::FNV1_String8((char const*)param_1, 0x811c9dc5, 1);
    SP::cSetiSoundSystem* piVar2 = (SP::cSetiSoundSystem*)GetSystemAT();
    int uVar3;
    if (piVar2 != 0)
        uVar3 = piVar2->GetSoundId();
    else
        uVar3 = 0;
    if (param_2 != 0) {
        Start3dSoundByName_00571f80(uVar1, uVar3, param_2->mX, param_2->mY, param_2->mZ);
        return uVar3;
    }
    RecordEvent2(uVar1, uVar3);
    return uVar3;
}

// @ 0x00e82690
extern "C" void FUN_00e82690(int a, float b) throw(...)
{
    SetGlobalProperty(a, b);
}

// @ 0x00e826b0
extern "C" void FUN_00e826b0(int a, int b, float c) throw(...)
{
    if (a != 0)
        RecordEvent4(a, b, c, 0);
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
extern "C" int* GetLayerCamera(int a) throw(...)
{
    int* p = (int*)SP::CreateEffectsRenderer();
    ((IVtbl30*)p)->m(a);
    return p;
}

// @ 0x00e82760
void FUN_00e82760()
{
    int* p = (int*)SP::AppSystem();
    int* vt = (int*)*p;
    (*(void(__fastcall*)(void*))vt[0x54 / 4])(p);
}

struct il2c_vc0_s00e82770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};
struct il2c_vc1_s00e82770 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7(int);
};
// @ 0x00e82770
int __cdecl FUN_00e82770(int param_1)
{
    int result = (int)((il2c_vc0_s00e82770*)GetSetting1())->s22(*(int*)(param_1 + 136), *(int*)(param_1 + 132));
    if (result == 0)
        return result + 1;
    il2c_vc1_s00e82770* object = (il2c_vc1_s00e82770*)result;
    if ((unsigned char)object->s7(269422426) != 0)
        return 12;
    if ((unsigned char)object->s7(297245300) != 0)
        return 2;
    if ((unsigned char)object->s7(297245296) != 0)
        return 3;
    if ((unsigned char)object->s7(53449446) != 0)
        return 9;
    if ((unsigned char)object->s7(297245298) != 0)
        return 10;
    if ((unsigned char)object->s7(297245297) != 0)
        return 7;
    if ((unsigned char)object->s7(297245304) != 0)
        return 4;
    if ((unsigned char)object->s7(297245301) != 0)
        return 6;
    if ((unsigned char)object->s7(297245302) != 0)
        return 5;
    if ((unsigned char)object->s7(297245303) != 0)
        return 8;
    int last = (unsigned char)object->s7(297245299);
    return (last != 0) ? 11 : 1;
}

struct PaintSystemHost { bool SetPlayMode(int mode); };   // 0x00b1e410
namespace SP { class cGameModeManager; cGameModeManager* GameModeManager(); }   // 0x00b3d320

struct cTerrainSphere_s00c7_5420 { int GetIndex(); };   // 0x00c75420
// @ 0x00e828c0
void FUN_00e828c0()
{

    ((PaintSystemHost*)SP::GameModeManager())->SetPlayMode(0x01654c01);
    _ReadWriteBarrier();
}

// @ 0x00e82900
extern "C" bool FUN_00e82900(int a, int b) throw(...)
{
    int* p = (int*)SP::GameInputManager();
    return ((IVtbl17*)p)->m(a, b);
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
class cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager * GetLayoutManager(); }
namespace SP { void * VignetteManager(); }
struct cAtomicRefPtr;
struct cAtomicRefObject;
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(eastl::rbtree_node_base *, eastl::rbtree_node_base *); }
struct cAtomicRefPtr { cAtomicRefPtr & operator=(cAtomicRefObject *); };

struct il2c_s12_s00e82920 { int d[3]; };
// @ 0x00e82920
extern "C" int* FUN_00e82920(int* param_1) throw(...)
{
    int t1017, t1020, t1021;
    char* __restrict rp_a4 = (char*)param_1;
    if (((int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere()) == 0) {
        int t1008 = (int)param_1;
        *(int*)t1008 = 0;
        *(int*)((char*)t1008 + 4) = 0;
        *(int*)((char*)t1008 + 8) = 0;
        return (int*)t1008;
    }
    *(il2c_s12_s00e82920*)rp_a4 = *(il2c_s12_s00e82920*)(((int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere()) + 1676);
    return (int*)param_1;
}

// @ 0x00e82970
int FUN_00e82970()
{
    SP::cTerrainEditor* ed = (SP::cTerrainEditor*)SP::NounManager();
    int iVar2 = (int)ed->GetCurrentTerrainSphere();
    if (iVar2 == 0)
        return 1;
    ed = (SP::cTerrainEditor*)SP::NounManager();

    return ((cTerrainSphere_s00c7_5420*)ed->GetCurrentTerrainSphere())->GetIndex();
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
void __cdecl FUN_00e829c0(uint32_t worldId, bool visible)
{
    cSPUILayoutManager* pManager = SPUIHelpers::GetLayoutManager();
    while (pManager->GetWorldVisibility(worldId) == !visible)
        pManager->SetWorldVisibility(worldId, visible);
}
}  // namespace SP

struct C_00810760_s00e82a10 { int FUN_00810760(unsigned int); };
// @ 0x00e82a10
namespace SP {
void __cdecl FUN_00e82a10(uint32_t worldId, bool visible)
{
    C_00810760_s00e82a10* obj1 = (C_00810760_s00e82a10*)(int)SPUIHelpers::GetLayoutManager();
    if ((unsigned char)(int)((cSPUILayoutManager*)obj1)->GetWorldVisibility(95787256) == 0) {
        do {
            ((cSPUILayoutManager*)obj1)->SetWorldVisibility(95787256, true);
        } while ((unsigned char)((int)((cSPUILayoutManager*)obj1)->GetWorldVisibility(95787256)) == 0);
    }
    switch (worldId) {
      case 1:
      case 3:
        ((void(__cdecl*)(...))&FUN_00e829c0)(95787254, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(1595669520, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(786273738, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-332410173, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-1608891448, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-874549731, 0);
        break;
      case 2:
        ((void(__cdecl*)(...))&FUN_00e829c0)(1595669520, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(95787254, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(786273738, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-332410173, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-1608891448, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-874549731, 0);
        break;
      case 0:
        ((void(__cdecl*)(...))&FUN_00e829c0)(1595669520, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(786273738, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-332410173, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-1608891448, 0);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-874549731, 0);
        break;
      case 5:
        ((void(__cdecl*)(...))&FUN_00e829c0)(-1608891448, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(95787254, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(1595669520, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(786273738, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-332410173, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-874549731, 0);
        break;
      case 4:
        ((void(__cdecl*)(...))&FUN_00e829c0)(-1608891448, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(95787254, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(1595669520, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(786273738, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-332410173, 1);
        ((void(__cdecl*)(...))&FUN_00e829c0)(-874549731, 1);
    }
    if (visible != 0) {
        C_00810760_s00e82a10* obj2 = (C_00810760_s00e82a10*)(int)SPUIHelpers::GetLayoutManager();
        if ((unsigned char)(int)((cSPUILayoutManager*)obj2)->GetWorldVisibility((unsigned int)(-1608891448)) == 1) {
            do {
                ((cSPUILayoutManager*)obj2)->SetWorldVisibility((unsigned int)(-1608891448), false);
            } while ((unsigned char)((int)((cSPUILayoutManager*)obj2)->GetWorldVisibility((unsigned int)(-1608891448))) == 1);
        }
    }
}
}  // namespace SP

// @ 0x00e82be0
namespace SP {
void __cdecl FUN_00e82be0(void* pAsset, bool enabled)
{
    if (enabled)
        ((::cUIHints*)SP::HintManager())->TriggerHint((unsigned int)(pAsset));
    else
        ((::cUIHints*)SP::HintManager())->UnTriggerHint((unsigned int)(pAsset), false);
}
}  // namespace SP

extern "C" int __cdecl FUN_0067cb30(...);
// @ 0x00e82c10
namespace SP {
void __cdecl FUN_00e82c10(void* pAsset, int32_t a, int32_t b, int32_t c)
{
    ((SP::cPollinator*)((int)FUN_0067cb30()))->UpdateAssetVariant(552995913, (EA::ResourceMan::Key const *)pAsset, (unsigned __int64)((__int64)(int)a));
    ((SP::cPollinator*)((int)FUN_0067cb30()))->UpdateAssetVariant((unsigned int)(-197514165), (EA::ResourceMan::Key const *)pAsset, (unsigned __int64)((__int64)(int)b));
    ((SP::cPollinator*)((int)FUN_0067cb30()))->UpdateAssetVariant(1059673549, (EA::ResourceMan::Key const *)pAsset, (unsigned __int64)((__int64)(int)c));
}
}  // namespace SP

// @ 0x00e82c70
namespace SP {
bool __cdecl FUN_00e82c70()
{
    return ((cWorldManager*)SP::GamePersistenceManager())->RefreshScene();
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
extern "C" uint8_t __cdecl FUN_00e82cc0() throw(...)
{
    return ((cSettingsSection*)SP::AssetBrowser())->mbEnabled;
}
}  // namespace SP

// @ 0x00e82cd0
namespace SP {
uint8_t __cdecl FUN_00e82cd0()
{
    return ((cSettingsSection*)SporeGuide())->mbEnabled;
}
}  // namespace SP

// @ 0x00e82cf0
namespace SP {
void __cdecl FUN_00e82cf0(uint32_t a, uint32_t b, uint32_t c)
{
    ((cAchievementsController*)GetController_00675250())->SetFlags(a, b, (char)c);
}
}  // namespace SP

// @ 0x00e82d10
namespace SP {
void __cdecl FUN_00e82d10(uint32_t achievementId)
{
    ((cAchievementsController*)GetController_00675250())->AwardAchievement(achievementId);
}
}  // namespace SP

// @ 0x00e82d30
namespace SP {
void __cdecl FUN_00e82d30()
{
    ((cAchievementsController*)GetController_00675250())->DecrementAccumulatorValue();
}
}  // namespace SP

// @ 0x00e82d40
struct cPlacementLayerMgr_s0067a120 {
    void FUN_0067a120();                               // 0x0067a120
};
extern "C" void* __cdecl CursorManager_0067caf0();      // 0x0067caf0
extern "C" void __cdecl FUN_00e82d40(void)
{
    int manager;
    int pManager;
    manager = (int)CursorManager_0067caf0();
    pManager = (int)(manager);
    ((cPlacementLayerMgr_s0067a120*)(pManager))->FUN_0067a120();
}

// @ 0x00e82d50
namespace SP {

struct cPlacementManager {
    void Build(cVec3 key, int a, int b, float ox, float oy, float oz, int c, int d);   // 0x0067aaf0 (ret 0x28)
};
void __cdecl FUN_00e82d50(cVec3* pKey, int worldId)
{
    ((cPlacementManager*)CursorManager_0067caf0())->Build(*pKey, worldId, 0,
        (float)(double)(-1.0f), (float)(double)(-1.0f), 0.0f, 0, 0);
}
}  // namespace SP

struct MgrCard { void Add(int pItem); };   // 0x00e30d20, defined in SPGonzago/_at_00e30000.cpp
// @ 0x00e82dc0
namespace SP {
void __cdecl FUN_00e82dc0(uint32_t value)
{
    int t1005;
    ((MgrCard*)SP::VignetteManager())->Add(value);
}
}  // namespace SP

// @ 0x00e82de0
namespace SP {
void __cdecl FUN_00e82de0(uint32_t a, uint32_t b)
{
    cController* pController = (cController*)SP::VignetteManager();
    pController->SetFloatProperty(a, b);
}
}  // namespace SP

float __cdecl FUN_01041cd0(float a, float b, float c);  // 0x01041cd0 where c lies between a and b
struct cBumpMapTable {
    float fastnorm[0x4001];
    cBumpMapTable(float param);                         // 0x007c24a0
};
void FUN_007c2540(uint8_t* pBuffer, int dstStride, int srcCenterOffset, int srcStride, int width, int height, const float* pTable);  // 0x007c2540
int gFluidWidth_016b44f4;                               // 0x016b44f4 cells of the fluid grid
int gFluidHeight_016b44f8;                              // 0x016b44f8
namespace SP {
// The raster of a texture, waiting for a background load to finish first.
static __forceinline rw::graphics::Raster* GetRaster(cTextureInstance* pTexture)
{
    if (!(pTexture->mFlags & cTextureInstance::kFlagLoaded))
        ((cITextureManager*)SP::TextureManager())->StallUntilLoaded(pTexture);
    return pTexture->mRaster;
}
// Writes the fluid grid's densities (a one-cell border around the interior is skipped) into the density texture, and
// the bump map made from them into the normal texture.
// @ 0x00e82e00
void __cdecl FUN_00e82e00(cTextureInstance* pDensityTexture, cTextureInstance* pNormalTexture, const float* pDensities)
{
    if (!pDensityTexture || !GetRaster(pDensityTexture) || !pNormalTexture || !GetRaster(pNormalTexture)) {
        SP::AppSystem()->slot_21();
        return;
    }

    rw::graphics::Raster::Locked densityLocked;
    pDensityTexture->GetRasterForRender()->Lock(2, 0, densityLocked);
    const int rowWidth = gFluidWidth_016b44f4 + 2;
    const float* pRow = pDensities + rowWidth + 1;
    uint8_t* pPixelRow = (uint8_t*)densityLocked.pixelData + (gFluidHeight_016b44f8 - 1) * densityLocked.stride;
    for (int y = 0; y < gFluidHeight_016b44f8; ++y) {
        const float* pDensity = pRow;
        uint8_t* pPixel = pPixelRow;
        for (int x = 0; x < gFluidWidth_016b44f4; ++x) {
            float level = SseClamp01(FUN_01041cd0(4.0f, 7.0f, *pDensity));
            *pPixel = (uint8_t)SseRoundToInt(level * 255.0f);
            ++pPixel;
            ++pDensity;
        }
        pPixelRow -= densityLocked.stride;
        pRow += rowWidth;
    }

    rw::graphics::Raster::Locked normalLocked;
    GetRaster(pNormalTexture)->Lock(2, 0, normalLocked);
    static cBumpMapTable bumpMapTable(5.0f);            // 0x016b4578
    FUN_007c2540((uint8_t*)normalLocked.pixelData, normalLocked.stride, (int)densityLocked.pixelData, densityLocked.stride,
        gFluidWidth_016b44f4, gFluidHeight_016b44f8, bumpMapTable.fastnorm);
    GetRaster(pNormalTexture)->Unlock(normalLocked);
    GetRaster(pDensityTexture)->Unlock(densityLocked);
}

// Writes the fluid grid's velocities (a one-cell border around the interior is skipped) into the velocity texture.
// @ 0x00e83040
void __cdecl FUN_00e83040(cTextureInstance* pTexture, const cSPVector3* pVelocities)
{
    if (!pTexture || !GetRaster(pTexture)) {
        SP::AppSystem()->slot_21();
        return;
    }

    rw::graphics::Raster::Locked locked;
    GetRaster(pTexture)->Lock(2, 0, locked);
    int width = gFluidWidth_016b44f4;
    const cSPVector3* pRow = pVelocities + (width + 2) + 1;
    char* pPixelRow = (char*)locked.pixelData + (gFluidHeight_016b44f8 - 1) * locked.stride;
    for (int y = 0; y < gFluidHeight_016b44f8; ++y) {
        const cSPVector3* pVelocity = pRow;
        uint32_t* pPixel = (uint32_t*)pPixelRow;
        for (int x = 0; x < gFluidWidth_016b44f4; ++x) {
            *pPixel = PackColor_00e82520(pVelocity->x, pVelocity->y, pVelocity->z, -1.0f, 1.0f);
            ++pPixel;
            ++pVelocity;
        }
        pPixelRow -= locked.stride;
        pRow += width + 2;
    }
    GetRaster(pTexture)->Unlock(locked);
}
}  // namespace SP

// @ 0x00e831a0
namespace SP {
extern "C" void __cdecl FUN_00e831a0(tLayoutKey* pKey, uint32_t id, uint32_t group) throw(...)
{
    FUN_00e82e00((cTextureInstance*)pKey->mId, (cTextureInstance*)pKey->mGroup, (const float*)group);
    FUN_00e83040((cTextureInstance*)pKey->mName, (const cSPVector3*)id);
}
}  // namespace SP

namespace SP {
// Reads a velocity map from a texture: the color channels, centered and scaled by alpha, become the vectors.
// @ 0x00e831d0
bool __cdecl FUN_00e831d0(uint32_t textureId, cSPVector3* pVectors, int width, int height)
{
    cTextureInstance* pTexture = ((cITextureManager*)SP::TextureManager())->GetTexture(textureId, 0,
        cITextureManager::kUseFlagImmediateLoad);
    if (!pTexture)
        return false;

    rw::graphics::Raster::Locked locked;
    GetRaster(pTexture)->Lock(1, 0, locked);
    cSPVector3* pRow = pVectors;
    char* pPixelRow = (char*)locked.pixelData + (height - 1) * locked.stride;
    for (int y = 0; y < height; ++y) {
        const uint32_t* pPixel = (const uint32_t*)pPixelRow;
        cSPVector3* pVector = pRow;
        for (int x = 0; x < width; ++x) {
            uint32_t color = *pPixel;
            cSPVector3 vector(((color >> 16) & 0xff) * (1.0f / 255.0f) - 0.5f,
                ((color >> 8) & 0xff) * (1.0f / 255.0f) - 0.5f, (color & 0xff) * (1.0f / 255.0f) - 0.5f);
            float alpha = (color >> 24) * (1.0f / 255.0f);
            *pVector = cSPVector3(vector.x * alpha, vector.y * alpha, vector.z * alpha);
            pVector->z = 0.0f;
            ++pPixel;
            ++pVector;
        }
        pPixelRow -= locked.stride;
        pRow += width;
    }
    GetRaster(pTexture)->Unlock(locked);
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
uint32_t gLayoutEffectId = 0;                        // 0x016c4580 (placement/effect id counter)
extern "C" void __cdecl FUN_00e833f0(uint32_t a, uint32_t b, uint32_t c) throw(...)
{
    cCreatureEffect* pEffect;
    uint32_t id = gLayoutEffectId++;
    cLayoutData* pLayout = ((cLayoutOwner*)b)->mpLayout;
    pEffect = pLayout->AllocateEffect(id, 0, 0);
    ((nSPCreatureAnim::CreatureEffect*)pEffect)->Init((EA::Swarm::cIVisualEffect*)a, c, 0);
}
}  // namespace SP

// @ 0x00e83430
namespace SP {
class cStarManager {
public:
    uint8_t pad000[0x220];
    void*   mpVerbManager;                              // +0x220
};
struct cVerbManager {
};
void __cdecl FUN_00e83430(cEditorWorld* pWorld)
{
    cStarManager* pStarManager = SP::StarManager();
    void** ppManager = &pStarManager->mpVerbManager;
    cVerbManager* pManager = (cVerbManager*)*ppManager;
    if (pManager)
        ((SP::cCollectableItems*)pManager)->UnlockItem(SP::MakeItemId(gVerbBaseA, (u32)pWorld), 0);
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
extern "C" int __cdecl FUN_00e83470(cEditorWorld* pWorld, int mode) throw(...)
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

struct il2c_vc0_s00e834d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int, int, int, int, int, int, int, int);
};
struct il2c_vc1_s00e834d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int, int, int, int, int, int, int, int);
};
struct il2c_vc2_s00e834d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int, int, int, int, int, int, int, int);
};
extern "C" unsigned char g_016b44f4[];
extern "C" unsigned char g_016b44f8[];
// @ 0x00e834d0
namespace SP {
void __cdecl FUN_00e834d0(cEditorState* pState, int mode, int flag)
{
    *(int*)g_016b44f4 = ((int)mode + (-2));
    *(int*)g_016b44f8 = ((int)flag + (-2));
    int t1006 = (int)SP::TextureManager();
    int t1014 = t1006;
    int t1015 = (int)((il2c_vc0_s00e834d0*)t1014)->s15((int)((-1374639118)), 0, (int)((int)((int)(*(int*)g_016b44f4))), (int)((int)((int)(*(int*)g_016b44f8))), 1, 8, 50, 0);
    ((cAtomicRefPtr*)pState)->operator=((cAtomicRefObject *)t1015);
    int t1028 = (int)((il2c_vc1_s00e834d0*)t1006)->s15(219913896, 0, (int)((int)((int)(*(int*)g_016b44f4))), (int)((int)((int)(*(int*)g_016b44f8))), 1, 8, 21, 0);
    ((cAtomicRefPtr*)((int)pState + 4))->operator=((cAtomicRefObject *)t1028);
    int t1040 = (int)((il2c_vc2_s00e834d0*)t1006)->s15(1632218987, 0, (int)((int)((int)(*(int*)g_016b44f4))), (int)((int)((int)(*(int*)g_016b44f8))), 1, 8, 21, 0);
    ((cAtomicRefPtr*)((int)pState + 8))->operator=((cAtomicRefObject *)t1040);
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
};
void __cdecl FUN_00e83640(void* pOwner, uint32_t key, float value)
{
    cStateEntry* pEntry = (cStateEntry*)((void* (__thiscall*)(void*, uint32_t, int))
        ((void**)*(void***)pOwner)[0xa8 / 4])(pOwner, key, -1);
    if (!pEntry) {
        pEntry = new ("Simulator", 0, 0, 0, 0) cStateEntry();
        cStateItem* pItem = new ("Simulator", 0, 0, 0, 0) cStateItem();
        ((::Vec8Thing*)pEntry)->FUN_0077d970((unsigned int)(pItem));
        ((void (__thiscall*)(void*, uint32_t, cStateEntry*, int))
            ((void**)*(void***)pOwner)[0xa4 / 4])(pOwner, key, pEntry, -1);
    }
    cStateItem* pItem = pEntry->mpBegin[0];
    *pItem->mpValue = value;
}
}  // namespace SP

namespace SP {
struct cCurvePoint {
    float mTime;                                        // +0x00
    float mValue;                                       // +0x04
};
static __forceinline int GetElementCount(const EA::Variant& value)
{
    if (value.mFlags & 0x30)
        return value.mPointer.mElementCount;
    if (value.mTypeId != 0)
        return 1;
    return 0;
}
static __forceinline const cCurvePoint* GetElements(const EA::Variant& value)
{
    if (value.mFlags & 0x30)
        return (const cCurvePoint*)value.mPointer.mpData;
    return value.mTypeId != 0 ? (const cCurvePoint*)&value : 0;
}
// The first component of the first and of the last point of a list property (0 when it is missing or empty).
// @ 0x00e836f0
void __cdecl FUN_00e836f0(uint32_t propertyId, float* pFirst, float* pLast)
{
    EA::AutoRefCount<cPropertyList> pList;
    SP::PropertyManager()->GetPropertyList(0xc951eb63, 0, pList.AsPPTypeParam());
    if (!pList) {
        *pFirst = 0.0f;
        *pLast = 0.0f;
        return;
    }
    const EA::Variant& value = pList->GetProperty(propertyId);
    int count = GetElementCount(value);
    if (count <= 0) {
        *pFirst = 0.0f;
        *pLast = 0.0f;
        return;
    }
    const cCurvePoint* pPoints = GetElements(value);
    *pFirst = pPoints[0].mTime;
    *pLast = pPoints[count - 1].mTime;
}
}  // namespace SP

namespace SP {
// The value of a curve property (a list of time and value pairs) at a time: linear between two points, constant outside.
// @ 0x00e837c0
float __cdecl FUN_00e837c0(uint32_t propertyId, float time)
{
    EA::AutoRefCount<cPropertyList> pList;
    SP::PropertyManager()->GetPropertyList(0xc951eb63, 0, pList.AsPPTypeParam());
    if (!pList)
        return 0.0f;
    const EA::Variant& value = pList->GetProperty(propertyId);
    int count = GetElementCount(value);
    if (count <= 0)
        return 0.0f;
    const cCurvePoint* pPoints = GetElements(value);
    if (pPoints[0].mTime > time)
        return pPoints[0].mValue;
    for (int i = 1; i < count; ++i) {
        if (!(time > pPoints[i].mTime)) {
            float fraction = FUN_01041cd0(pPoints[i - 1].mTime, pPoints[i].mTime, time);
            return pPoints[i - 1].mValue + (pPoints[i].mValue - pPoints[i - 1].mValue) * fraction;
        }
    }
    return pPoints[count - 1].mValue;
}
}  // namespace SP

extern "C" void WriteTextureAsyncFallback(void* pRecord, void* pArea, int, const void* pKey) throw(...);   // 0x006b4b60
void* SP_GetSaveArea(unsigned int nArea);                    // 0x006b1f90
struct cSPMemPool { void* LockedAlloc(unsigned int nSize, int, int, int, int, int); };   // 0x009289f0
namespace SP {
struct cFilterTarget { bool Rejects(unsigned __int64 id); };   // 0x00595110
struct COps { void EnsureBaseUnlocksForEditor(unsigned int id); };   // 0x00598540
}
struct ResourceKey_e83910 {
    u32 mnInstance, mnType, mnGroup;
    __forceinline ResourceKey_e83910() : mnInstance(0), mnType(0), mnGroup(0) {}
};
struct Record_e83910 {
    virtual int  AddRef();
    virtual int  Release();
    virtual void s08();
    virtual void* Cast(u32 nType);                           // +0x0c
};
struct SavedRecord_e83910 {                                  // a resource object: its key follows the reference count
    virtual int  AddRef();
    virtual int  Release();
    int                mnRefCount;                           // +0x04
    ResourceKey_e83910 mKey;                                 // +0x08
};
template <class T> struct Ref_e83910 {                       // EA::AutoRefCount
    T* mpObject;
    __forceinline Ref_e83910() : mpObject(0) {}
    __forceinline ~Ref_e83910() { if (mpObject) mpObject->Release(); }
    __forceinline T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
};
struct RecordInfo_e83910 { u32 mnOffset; u32 mnSize; u32 mnFlags; u32 mnReserved; };
struct RecordStore_e83910 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30();
    virtual bool OpenRecord(const ResourceKey_e83910& rKey, int, int, int, int, RecordInfo_e83910* pInfo);   // +0x34
};
struct ResourceManager_e83910 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual bool GetResource(const ResourceKey_e83910& rKey, void* ppResource, int, int, int, int);          // +0x0c
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual bool WriteResource(void* pResource, int, void* pArea, int, int);                                 // +0x20
    virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38();
    virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50();
    virtual void s54();
    virtual RecordStore_e83910* FindDatabase(const ResourceKey_e83910& rKey);                                   // +0x58
    virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68();
    virtual void Cache(void* pResource, int);                                                                // +0x6c
};
struct IDGenerator_e83910 {
    virtual void s00();
    virtual void MakeKey(ResourceKey_e83910* pKey, u32 nType, u32 nGroup, int, u32 nMask, int);              // +0x04
};
struct AssetName_e83910 {                                    // an eastl wide string
    u16 *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator;
    __forceinline AssetName_e83910() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(g_1667bae) {}
    __forceinline ~AssetName_e83910() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
// Copies a record from one database into another; sets the flag when all of it was copied.
static __forceinline void CopyRecord_e83910(RecordStore_e83910* pFrom, const ResourceKey_e83910& rFrom, void* pTo, const ResourceKey_e83910& rTo, u8& rbCopied)
{
    RecordInfo_e83910 info;
    if (pFrom->OpenRecord(rFrom, 0, 1, 6, 0, &info) && info.mnSize != 0xffffffff) {
        void* const pData = ((cSPMemPool*)gMemPool)->LockedAlloc(info.mnSize, 0, 0, 0, 0, 0);
        void* const pRead = FUN_008ddb00(pFrom, (void*)&rFrom, pData, (void*)info.mnSize, 1, 0);
        if (pRead == (void*)info.mnSize)
            rbCopied = FUN_008ddb90(pTo, (void*)&rTo, pData, pRead, 1);
        if (pData)
            ((::MemPool*)gMemPool)->Release((int)pData);
    }
}

// @ 0x00e83910
// Gives the planet a creature of the player's own: a copy of the species under a new key, with its pictures and its metadata.
extern "C" void FUN_00e83910(const ResourceKey_e83910& rKey, u32 nKeyA, u32 nKeyB, SP::cFilterTarget* pUnlocked) throw(...)
{
    cTerrainSphere* const pSphere = (cTerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    pSphere->mKeyA = nKeyA;
    pSphere->mKeyB = nKeyB;

    ResourceKey_e83910 newKey;
    ((IDGenerator_e83910*)IDGenerator_0067de60())->MakeKey(&newKey, 0x2b978c46, 0x62, 0, 0x62, 0);

    Ref_e83910<Record_e83910> pSpecies;
    ResourceManager_e83910* const pManager = (ResourceManager_e83910*)SP::ResourceManager();
    if (pManager->GetResource(rKey, pSpecies.AsPPTypeParam(), 0, 0, 0, 0)) {
        Record_e83910* const pProfile = pSpecies.mpObject;
        MOPS(pSphere)->FUN_00c7a1f0((u32)pProfile);
        if (pSphere->mpCollectables) {
            ((SP::COps*)pSphere->mpCollectables)->EnsureBaseUnlocksForEditor(0x465c50ba);
            for (int i = 0; i < 24; i += 2) {
                const u64 idEditor = SP::MakeItemId(gVerbBaseA, gVerbTable[i - 1]);
                const u64 idCell = SP::MakeItemId(gVerbBaseB, gVerbTable[i]);
                MOPS(pSphere->mpCollectables)->AddStaticItemInfo((i32)idCell, (i32)(idCell >> 32), 0, 0, 0, 0, 0, 0.0f, 0);
                ((SP::cCollectableItems*)pSphere->mpCollectables)->LockItem(idCell);
                if (pUnlocked && pUnlocked->Rejects(idEditor))
                    ((SP::cCollectableItems*)pSphere->mpCollectables)->UnlockItem(idCell, 0);
            }
            ((SP::cCollectableItems*)pSphere->mpCollectables)->ClearNewFlags();
        }

        Ref_e83910<SavedRecord_e83910> pCopy;
        MOPS(pProfile)->FUN_004ba150((void**)&pCopy.mpObject);
        pCopy.mpObject->mKey = newKey;
        FUN_006ad010((char*)pCopy.mpObject);
        ResourceKey_e83910 textureKey = newKey;
        textureKey.mnType = 0x1a99b06b;
        ((ResourceManager_e83910*)EA::ResourceMan::GetManager())->Cache(pCopy.mpObject, 1);
        SavedRecord_e83910* const pSaved = pCopy.mpObject;
        WriteTextureAsyncFallback(pSaved, SP_GetSaveArea(0x11ac199), 0, &textureKey);
        SP::cSPEditorSpeciesManager_s004d_f2d0* const pSpeciesManager = (SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance();
        pSpeciesManager->SetAvatarSpecies((const EA::ResourceMan::Key&)newKey);
    }

    ResourceKey_e83910 fromKey = rKey;
    fromKey.mnType = 0x2f7d0004;
    RecordStore_e83910* const pFrom = ((ResourceManager_e83910*)SP::ResourceManager())->FindDatabase(fromKey);
    ResourceKey_e83910 toKey = newKey;
    toKey.mnType = 0x2f7d0004;
    void* const pArea = SP_GetSaveArea(0x11ac199);
    u8 bCopied = 0;
    if (pFrom && pArea) {
        CopyRecord_e83910(pFrom, fromKey, pArea, toKey, bCopied);
        if (bCopied) {
            fromKey.mnGroup = (fromKey.mnGroup & 0xffffff01) | 1;
            toKey.mnGroup = (toKey.mnGroup & 0xffffff01) | 1;
            CopyRecord_e83910(pFrom, fromKey, pArea, toKey, bCopied);
        }
    }

    ResourceKey_e83910 metadataKey = rKey;
    metadataKey.mnType = 0x30bdee3;
    Ref_e83910<Record_e83910> pResource;
    if (bCopied) {
        ResourceManager_e83910* const pResources = (ResourceManager_e83910*)SP::ResourceManager();
        if (pResources->GetResource(metadataKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
            void* const pMetadata = pResource.mpObject ? pResource.mpObject->Cast(0x30bdee3) : 0;
            void* const pMemory = operator new[](0xd8, "Pollinator", 0, 0, 0, 0);
            Record_e83910* const pNew = pMemory ? (Record_e83910*)MOPS(pMemory)->FUN_00550450() : 0;
            if (pNew)
                pNew->AddRef();
            {
                AssetName_e83910 name;
                ((::D_00550cf0*)pMetadata)->FUN_00550cf0((int)&name);
                MOPS(pNew)->FUN_00551240(&newKey, (const void*)((::EditorObject*)pMetadata)->GetField78(),
                    (const void*)((::AssetMetadataSummary*)pMetadata)->GetSummary(), (u32)name.mpBegin, (u32)&rKey, 0);
                ((ResourceManager_e83910*)SP::ResourceManager())->WriteResource(pNew, 0, pArea, 0, 0);
            }
            if (pNew)
                pNew->Release();
        }
    }
}

// What retail keeps past the development build's layout: a block has one vector more and a resource a longer model record.
struct cCellCreatureBlock : public SP::cRuntimeCreatureBlock {
    u32 mRetailTail[3];                                      // +0x80, sizeof 0x8c
};
struct cCellCreatureResource : public SP::cResourceBase {
    u32 mRetailModel[0x20];                                  // +0x18
    eastl::vector<cCellCreatureBlock, eastl::sp_vector_allocator> mBlocks;   // +0x98
};
template <class T> inline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }
template <class T> inline const T& MaxOf(const T& a, const T& b) { return a < b ? b : a; }
static inline cSPVector3& Assign(cSPVector3& to, const cSPVector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
    return to;
}
static inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 Scaled(const cSPVector3& v, const f32& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Scaled(const f32& s, const cSPVector3& v) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
static inline cSPVector3 Rotated(const cSPVector3& v, const cSPMatrix3& m)
{
    return cSPVector3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                      v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                      v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
// @ 0x00e83e30
// Lists the collision parts of a cell creature (at most 64), flattened into the plane z = 0.
void FUN_00e83e30(i32& count, cCollPart* parts, const ResourceKey_e83910& key)
{
    if (key.mnType == 0x476a98c7) {
        count = 1;
        cCollPart& part = parts[0];
        part.unpaired = true;
        part.kind = 0xb;
        part.position = *(const cSPVector3*)&gEditorVecA;
        part.rotation = *(const cSPMatrix3*)gEditorMat;
        part.radius = 1.0f;
        part.offset = *(const cSPVector3*)&gEditorVecA;
        return;
    }

    EA::AutoRefCount<cCellCreatureResource> creature;
    FUN_004bafc0((void*)&key, creature.AsPPTypeParam());
    const i32 blocks = MinOf((i32)creature->mBlocks.size(), 0x40);
    count = 0;
    for (i32 i = 0; i < blocks; ++i) {
        const SP::cRuntimeCreatureBlock& block = creature->mBlocks[i];
        const i32 kind = FUN_00e82770((int)&block);
        cCollPart& part = parts[count++];
        part.kind = kind;
        part.unpaired = block.mSymmetricIndex == -1;

        const cSPVector3 boundsMin = Scaled(block.mScale, Scaled(block.mBoundsMin, gVerbScale));
        const cSPVector3 boundsMax = Scaled(block.mScale, Scaled(block.mBoundsMax, gVerbScale));
        const cSPVector3 extent = Scaled(Difference(boundsMax, boundsMin), 0.5f);
        const cSPVector3 center = Scaled(Sum(boundsMax, boundsMin), 0.5f);
        Assign(part.position, Sum(Scaled(block.mTranslation, gVerbScale), Rotated(center, block.mRotation)));
        part.position.z = 0.0f;
        part.radius = MaxOf(fabsf(extent.x), MaxOf(fabsf(extent.z), fabsf(extent.z)));
        f32 radiusScale;
        switch (kind) {
        case 2:
            if (key.mnInstance != 0xd9007204) {
                radiusScale = 0.5f;
                break;
            }
        default:
            radiusScale = 1.0f;
        }
        part.radius *= radiusScale;
        part.rotation = block.mRotation;
        part.offset = *(const cSPVector3*)&block.mScaleFactor;
    }
}

struct PartVector { f32 x, y, z; };
struct PartRotation { f32 x, y, z, w; };
struct PartMatrix { f32 m[9]; };
struct PartPosition : PartVector {
    PartPosition(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};
struct PartOrientation : PartRotation {
    PartOrientation() {}                                // not an aggregate: returned in place
};
struct PartTransform {                                  // the cSPTransform the caller passes
    u16        mFlags;                                  // +0x00
    u16        mModCount;                               // +0x02
    PartVector mTranslation;                            // +0x04
    f32        mScale;                                  // +0x10
    PartMatrix mRotation;                               // +0x14
    __forceinline void SetTranslation(const PartVector& v) { mTranslation = v; mFlags |= 4; ++mModCount; }
    __forceinline void SetRotation(const PartMatrix& m) { mRotation = m; mFlags |= 2; ++mModCount; }
};
struct PartDescription {
    u8  pad000[0x21c];
    i32 mId;                                            // +0x21c
    u8  pad220[0x468 - 0x220];
};
struct PartDescriptionVector {
    PartDescription* mpBegin;
    PartDescription* mpEnd;
    __forceinline i32 size() const { return mpEnd - mpBegin; }
    __forceinline PartDescription& operator[](i32 i) const { return mpBegin[i]; }
};
struct PartList {
    u8                    pad000[0x384];
    PartDescriptionVector mParts;                       // +0x384
};
struct PartInstance {
    u8           pad00[0x10];
    PartVector   mPosition;                             // +0x10
    PartRotation mOrientation;                          // +0x1c
    u8           pad2c[0x2bc - 0x2c];
};
struct PartBody {
    PartList*     mpList;                               // +0x00
    u8            pad04[0x18 - 4];
    PartVector    mPosition;                            // +0x18
    u8            pad24[0x3c - 0x24];
    PartRotation  mOrientation;                         // +0x3c
    u8            pad4c[0x2e4 - 0x4c];
    PartInstance* mpInstances;                          // +0x2e4
};
struct PartOwner {
    u8        pad000[0x17c];
    PartBody* mpBody;                                   // +0x17c
    // Retail reads the pointer again for the size and for the body, so these two reads go through a volatile view.
    __forceinline PartBody* Body() const { return *(PartBody* const volatile*)&mpBody; }
};

static __forceinline PartPosition Rotated(const PartRotation& q, const PartVector& v)
{
    const f32 wx = q.w * q.x, wy = q.w * q.y, wz = q.w * q.z;
    const f32 xx = -q.x * q.x, xy = q.x * q.y, xz = q.x * q.z;
    const f32 yy = -q.y * q.y, yz = q.y * q.z, zz = -q.z * q.z;
    return PartPosition(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                        2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                        2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}
static __forceinline PartPosition Moved(const PartVector& a, const PartVector& b)
{
    return PartPosition(a.x + b.x, a.y + b.y, a.z + b.z);
}
// The product a * b (b is applied last).  The order of the declarations and of the reads is in the bytes.
static __forceinline PartOrientation Composed(const PartRotation& a, const PartRotation& b)
{
    f32 bw, ax, aw, bx, az, ay, by, bz;
    bw = b.w;
    ax = a.x;
    aw = a.w;
    bx = b.x;
    az = a.z;
    by = b.y;
    ay = a.y;
    bz = b.z;
    PartOrientation result;
    result.x = bx * aw + ax * bw - by * az + bz * ay;
    result.y = az * bx + by * aw + ay * bw - bz * ax;
    result.z = az * bw - ay * bx + bz * aw + by * ax;
    result.w = aw * bw - bx * ax - ay * by - bz * az;
    return result;
}

// @ 0x00e84150
// The world transform of the part with the given id, kept in the plane z = 0; the identity if there is no such part.
void FUN_00e84150(u8* param_1, i32 id, u16* param_3)
{
    const PartOwner* const owner = (const PartOwner*)param_1;
    PartTransform* const transform = (PartTransform*)param_3;

    const PartDescriptionVector& parts = owner->Body()->mpList->mParts;
    const i32 count = parts.size();
    for (i32 i = 0; i < count; ++i) {
        const PartInstance& instance = owner->mpBody->mpInstances[i];
        if (owner->mpBody->mpList->mParts[i].mId == id) {
            const PartBody& body = *owner->Body();
            PartPosition position = Moved(body.mPosition, Rotated(body.mOrientation, instance.mPosition));
            PartMatrix rotation;
            SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
                *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&(const PartRotation&)Composed(instance.mOrientation, body.mOrientation));
            position.z = 0.0f;
            transform->SetTranslation(position);
            transform->SetRotation(rotation);
            return;
        }
    }

    transform->mRotation = *(const PartMatrix*)gEditorMat;
    transform->mScale = 1.0f;
    transform->mTranslation = *(const PartVector*)&gEditorVecA;
    transform->mFlags = 0;
    transform->mModCount = 0;
}

// @ 0x00e84470
// Is the game's language French?
u8 FUN_00e84470()
{
    void* mgr = StatusDisplay();
    return FUN_006ab760(((void* (__thiscall*)(void*))VT(mgr)[0x14 / 4])(mgr), (const u16*)L"fr-fr");
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00e84490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s00e84490 {
    virtual void s0(); virtual void s1();
};
struct C_006751a0_s00e84490 { void FUN_006751a0(unsigned int, unsigned int); };
// @ 0x00e84490
i32 FUN_00e84490(u32 param_1, u32 param_2)
{
    int v_l4;
    int t1022;
    int v_l8 = 0;
    ((C_006751a0_s00e84490*)((int)GetController_00675250()))->FUN_006751a0(param_1, (unsigned int)&v_l8);
    if (v_l8 != 0) {
        do {
            if ((unsigned char)((int)((il2c_vc0_s00e84490*)v_l8)->s9((int)param_2, ((int)&v_l4))) != (unsigned char)0) {
                int t1018 = v_l4;
                _ReadWriteBarrier();
                if (*(unsigned short*)((char*)t1018 + 18) == 10) {
                    t1022 = *(int*)((int)((EA::Variant*)t1018)->GetUint32());
                    break;
                }
            }
            t1022 = v_l4;
        } while (0);
        if (v_l8 != 0) {
            ((il2c_vc1_s00e84490*)v_l8)->s1();
        }
        return (i32)(t1022);
    }
    return (i32)(v_l4);
}

struct il2c_vc1_s00e84510 { virtual void s0(); virtual void s1(); };
struct il2c_vc3_s00e84510 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int, int, int, int, int, int); };
struct il2c_vc4_s00e84510 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_S3_s00e84510 { int m[3]; };
// @ 0x00e84510
bool FUN_00e84510(u32* param_1, eastl::string16* out)
{
    int in = (int)param_1;
    if (*(int*)in != 0) {
        int obj;
        int key[3];
        *(il2c_S3_s00e84510*)key = *(il2c_S3_s00e84510*)in;
        key[1] = 51109603;
        obj = 0;
        int mgr = (int)SP::ResourceManager();
        if (obj != 0) {
            int old = obj;
            obj = 0;
            ((il2c_vc1_s00e84510*)old)->s1();
        }
        int ok = ((il2c_vc3_s00e84510*)mgr)->s3((int)key, (int)&obj, 0, 0, 0, 0);
        int res = obj;
        if ((unsigned char)ok != 0) {
            int meta;
            if (res != 0) {
                meta = ((il2c_vc4_s00e84510*)res)->s3(51109603);
            } else {
                meta = 0;
            }
            int name = ((::EditorObject*)meta)->GetField78();
            int end = name;
            if (*(unsigned short*)name != 0) {
                do {
                    end += 2;
                } while (*(unsigned short*)end != 0);
            }
            int length = (end - name) >> 1;
            int bytes = length * 2;
            out->assign((const wchar_t*)name, (const wchar_t*)(name + bytes));
            if (obj != 0) {
                ((il2c_vc1_s00e84510*)obj)->s1();
            }
            return true;
        }
        if (res != 0) {
            ((il2c_vc1_s00e84510*)res)->s1();
        }
    }
    return false;
}

struct RefCounted_00e84600 {
    virtual void AddRef();
    virtual void Release();   // +0x04
};
struct RefPtr_00e84600 {
    RefCounted_00e84600* mp;
    RefPtr_00e84600& operator=(RefCounted_00e84600* p)
    {
        RefCounted_00e84600* const old = mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct Key_00e84600 {
    u32 instance, type, group;
};
// SP::Editor::cEditorLaunchData (size 0x9c)
struct EditorLaunchData_00e84600 {
    virtual void v0();
    virtual void AddRef();      // +0x04
    virtual void Release();     // +0x08
    u32  pad04[2];
    u32  mConfig;               // +0x0c
    Key_00e84600 mModelKey;           // +0x10
    u32  mCallingAppModeID;     // +0x1c
    bool mIsFirstTimeInEditor;  // +0x20
    u32  mValidation[4];        // +0x24
    bool mCanSwitchEditor;      // +0x34
    bool mField35;
    bool mField36;
    bool mField37;
    bool mField38;
    bool mField39;
    bool pad3a[2];
    bool mField3c;              // +0x3c
    bool mField3d;
    u8   pad3e[0x60 - 0x3e];
    f32  mField60;              // +0x60
    bool mField64;              // +0x64
    u8   pad65[0x90 - 0x65];
    u32  mCallerID;             // +0x90
    RefPtr_00e84600 mpField94;        // +0x94
    u32  mField98;
    EditorLaunchData_00e84600();      // 0x005a9080
};
struct EditorLaunchPtr_00e84600 {
    EditorLaunchData_00e84600* p;
    EditorLaunchPtr_00e84600(EditorLaunchData_00e84600* x) : p(x) { if (p) p->AddRef(); }
    ~EditorLaunchPtr_00e84600() { if (p) p->Release(); }
    EditorLaunchData_00e84600* operator->() const { return p; }
    EditorLaunchData_00e84600* get() const { return p; }
};
// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00e84600 {
    unsigned int mData[12];
    MessageData_00e84600() { mData[10] = 0; }
    void SetUint(int i, unsigned int v) { *(unsigned int*)&mData[i * 2] = v; }
};
struct AtomicInt_00e84600 {
    volatile long mnValue;
    AtomicInt_00e84600(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00e84600 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00e84600 mnRefCount;   // +0x04
    MessageInterface_00e84600() : mnRefCount(0) {}
};
struct SlotMessage_00e84600 : MessageData_00e84600, MessageInterface_00e84600 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00e84600() : mField38(0) {}
    virtual void Slot0();
};
struct MessageServer_00e84600 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void PostLater(unsigned int id, MessageInterface_00e84600* message, int a, int b);   // +0x18
};

// @ 0x00e84600
extern "C" void FUN_00e84600(u8 a1, i32 a2, u8 a3, u32* a4, f32 a5, u8 a6, void* a7, u32 a8) throw(...)
{
    u32 delay;
    if (a1) {
        EditorLaunchPtr_00e84600 data(new ("App", 0, 0, 0, 0) EditorLaunchData_00e84600);
        if (a3)
            data->mIsFirstTimeInEditor = true;
        data->mConfig = a2;
        data->mModelKey = *(const Key_00e84600*)a4;
        data->mCallerID = 0x1100000;
        data->mField60 = a5;
        SP::Editor::Launch((SP::Editor::cEditorLaunchData_s005a_8d20*)data.get());
        delay = 1000;
    } else if (!a6) {
        EditorLaunchPtr_00e84600 data(new ("App", 0, 0, 0, 0) EditorLaunchData_00e84600);
        if (a3)
            data->mIsFirstTimeInEditor = true;
        data->mConfig = a2;
        data->mModelKey = *(const Key_00e84600*)a4;
        data->mCallerID = 0x1100000;
        data->mpField94 = (RefCounted_00e84600*)a7;
        data->mCanSwitchEditor = false;
        data->mField36 = false;
        data->mField38 = false;
        data->mField37 = false;
        data->mField39 = false;
        data->mField3c = true;
        data->mField3d = false;
        data->mField64 = false;
        data->mField60 = a5;
        SP::Editor::Launch((SP::Editor::cEditorLaunchData_s005a_8d20*)data.get());
        delay = a8;
    }
    MessageServer_00e84600* const server = (MessageServer_00e84600*)SP::MessageServer();
    SlotMessage_00e84600* const message = new ("App", 0, 0, 0, 0) SlotMessage_00e84600;
    message->mData[10] = 0x90a03fdf;
    message->SetUint(0, delay);
    message->SetUint(1, 0);
    message->SetUint(2, 1);
    server->PostLater(message->mData[10], message, 0, 0);
}

extern "C" void* __fastcall FUN_00675370(void* pController);   // 0x00675370
// @ 0x00e848c0
i32 FUN_00e84490(u32 param_1, u32 param_2);              // 0x00e84490
extern "C" void* __cdecl GetController_00675250() throw(...);                            // 0x00675250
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
struct SlideKey_s00e8_48c0 {
    uint8_t mbFirst;                                     // +0x00
    uint8_t mPad01[0xb];                                 // +0x01
};
}
void __cdecl FUN_00e848c0(uint32_t arg)
{
    SP::tLayoutSlideList* pList =
        (SP::tLayoutSlideList*)FUN_00675370(GetController_00675250());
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
    ((SP::cAchievementsController*)GetController_00675250())->AwardAchievement(0x345fbd9f);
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

inline void* operator new(unsigned int, void* p) { return p; }

struct CellKey {
    int mValue0;
    int mValue1;
    int mValue2;
};

namespace SP { void GetSpeciesSummarizerParams(CellKey* pKey, int* pOut0, int* pOut1); }

struct Vec3Vec { void reserve(unsigned int count); };   // 0x0041e4d0
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* pPosition, const EA::ResourceMan::Key& value); };   // 0x004e3e10
struct DeclareParamVector {
    SP::FunctionalMatch::DeclareParam* mpBegin;
    SP::FunctionalMatch::DeclareParam* mpEnd;
    SP::FunctionalMatch::DeclareParam* mpCapacity;
    uint32_t mAllocator[2];

    __forceinline void Reserve(uint32_t count) { ((Vec3Vec*)this)->reserve(count); }
    __forceinline void DoInsertValue(SP::FunctionalMatch::DeclareParam* pPosition,
                                     const SP::FunctionalMatch::DeclareParam& value)
    {
        ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)pPosition, *(const EA::ResourceMan::Key*)&value);
    }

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
    SP::GetSpeciesSummarizerParams(pKey, &value0, &value1);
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

extern "C" unsigned char g_013cc55c[];
extern "C" unsigned char g_015a874c[];
extern "C" unsigned char g_015a8750[];
extern "C" unsigned char g_015a875c[];
// @ 0x00e84bf0
void __cdecl FUN_00e84bf0()
{
    int t1026;
    int t1001 = (int)(*(int*)g_015a8750);
    if (t1001 != (int)g_015a874c) {
        int t1003 = (int)(*(int*)g_013cc55c);
        do {
            int t1006 = (int)((int (__cdecl*)(int))(t1003))(0);
            if ((__int64)*(__int64*)((char*)t1001 + 32) < (__int64)(((int)(t1006 + (-5))))) {
                *(int*)g_015a875c = (int)((int)(*(int*)g_015a875c) - 1);
                int t1016 = (int)RBTreeIncrement((RBNode *)t1001);
                eastl::RBTreeErase((eastl::rbtree_node_base *)t1001, (eastl::rbtree_node_base *)g_015a874c);
                int t1020 = *(int*)((char*)t1001 + 16);
                if (((int)(((int)(*(int*)((char*)t1001 + 24))) - t1020)) > 1) {
                    if (t1020 != 0) {
                        ((int (__cdecl*)(...))(void (__cdecl*)(void*))&operator delete[])(t1020);
                    }
                }
                t1026 = (int)((int (__cdecl*)(...))(void (__cdecl*)(void*))&operator delete[])(t1001);
                t1001 = t1016;
            } else {
                t1026 = (int)RBTreeIncrement((RBNode *)t1001);
                t1001 = t1026;
            }
        } while (t1001 != (int)g_015a874c);
    }
}

// ---------------------------------------------------------------------------
// The cell game's log: each message is kept once, with the time it was last logged.
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char* pBuffer, unsigned int count, const char* pFormat, char* arguments);  // 0x013cc424
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64* pTime);  // 0x013cc55c
extern "C" unsigned int __cdecl strlen(const char* p);
extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned int size);
#pragma intrinsic(strlen)
extern const char kEastlAllocatorFile[];                // 0x013ebb38
struct RBNode;
RBNode* RBTreeIncrement(RBNode* pNode);                 // 0x00921580
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pParent, eastl::rbtree_node_base* pAnchor,
    int insertionSide) throw(...);                      // 0x009216a0
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned int size);
namespace eastl {
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode);  // 0x009215c0
__declspec(noinline) inline int Compare(const char* p1, const char* p2, size_t n) { return memcmp(p1, p2, n); }  // 0x005f7870
}
namespace CellLogMap {
static __forceinline char* UninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, pSourceEnd - pSource);
    return pDestination + (pSourceEnd - pSource);
}
struct String {
    char* mpBegin;                                      // +0x00
    char* mpEnd;                                        // +0x04
    char* mpCapacity;                                   // +0x08
    int   mAllocator;                                   // +0x0c
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + strlen(p)); }
    __forceinline String(const String& other) : mpBegin(0), mpEnd(0), mpCapacity(0) { CopyRange(other.mpBegin, other.mpEnd); }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned int n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, "Simulator", 0, 0, kEastlAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void CopyRange(const char* pBegin, const char* pEnd)
    {
        ((cString8*)this)->RangeInitialize((int)(pEnd - pBegin) + 1);
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        AllocateSelf((unsigned int)(pEnd - pBegin) + 1);
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
// Three-way order of two strings, the shorter one first when one begins with the other.
static __forceinline int CompareInline(const String& a, const String& b)
{
    const int lengthA = a.mpEnd - a.mpBegin;
    const int lengthB = b.mpEnd - b.mpBegin;
    const int result = eastl::Compare(a.mpBegin, b.mpBegin, Min(lengthA, lengthB));
    return result ? result : lengthA < lengthB ? -1 : lengthA > lengthB;
}
__declspec(noinline) bool __cdecl operator<(const String& a, const String& b) { return CompareInline(a, b) < 0; }  // 0x00812210
struct Pair {
    String  first;                                      // +0x00
    __int64 second;                                     // +0x10
    Pair(const String& key, const __int64& value);      // 0x00e847f0
    Pair(const Pair& other);                            // 0x00e84850
};
// @ 0x00e847f0
__declspec(noinline) Pair::Pair(const String& key, const __int64& value) : first(key), second(value) {}
// @ 0x00e84850
__declspec(noinline) Pair::Pair(const Pair& other) : first(other.first), second(other.second) {}
typedef eastl::rbtree_node_base Node;
struct ValueNode : Node {
    Pair mValue;                                        // +0x10
};
struct UniqueKeys {};                                   // eastl::true_type
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& other) : mpNode(other.mpNode) {}
    ValueNode* operator->() const { return (ValueNode*)mpNode; }
    Iterator& operator++() { mpNode = (Node*)::RBTreeIncrement((RBNode*)mpNode); return *this; }
};
struct InsertResult {
    Iterator first;
    bool     second;
    InsertResult(const Iterator& position, bool bInserted) : first(position), second(bInserted) {}
};
struct Map {
    int          mCompare;                              // +0x00
    Node         mAnchor;                               // +0x04
    unsigned int mnSize;                                // +0x14
    Iterator end() const { return Iterator(&mAnchor); }
    Iterator lower_bound(const String& key) const;                                       // 0x00b19cb0
    Iterator DoInsertValueImpl(Node* pParent, const Pair& value, bool bForceToLeft);     // 0x00e84990
    InsertResult DoInsertValue(const Pair& value, UniqueKeys);                           // 0x00e84a20
    Iterator DoInsertValue(Iterator position, const Pair& value, UniqueKeys);            // 0x00e84c80
    Iterator insert(Iterator position, const Pair& value) { return DoInsertValue(position, value, UniqueKeys()); }
    __int64& operator[](const String& key);                                              // 0x00e84d90
};

// @ 0x00e84990
__declspec(noinline) Iterator Map::DoInsertValueImpl(Node* pParent, const Pair& value, bool bForceToLeft)
{
    int side;
    if (bForceToLeft || pParent == &mAnchor || value.first < ((ValueNode*)pParent)->mValue.first)
        side = 0;
    else
        side = 1;
    ValueNode* pNode = (ValueNode*)operator new[](sizeof(ValueNode), "Simulator", 0, 0, kEastlAllocatorFile, 0xd1);
    ::new (&pNode->mValue) Pair(value);
    RBTreeInsert_009216a0(pNode, pParent, &mAnchor, side);
    ++mnSize;
    return Iterator(pNode);
}

// @ 0x00e84a20
__declspec(noinline) InsertResult Map::DoInsertValue(const Pair& value, UniqueKeys)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = CompareInline(value.first, ((ValueNode*)pCurrent)->mValue.first) < 0;
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = pCurrent->mpNodeLeft;
        else
            pCurrent = pCurrent->mpNodeRight;
    }
    Node* pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mAnchor.mpNodeLeft) {
            pLowerBound = eastl::RBTreeDecrement(pLowerBound);
        } else {
            const Iterator inserted = DoInsertValueImpl(pLowerBound, value, false);
            return InsertResult(inserted, true);
        }
    }
    if (((ValueNode*)pLowerBound)->mValue.first < value.first) {
        const Iterator inserted = DoInsertValueImpl(pParent, value, false);
        return InsertResult(inserted, true);
    }
    return InsertResult(Iterator(pLowerBound), false);
}

// Inserts a message beside a hint when it belongs there, anywhere else otherwise.
// @ 0x00e84c80
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, UniqueKeys)
{
    Node* const pLast = mAnchor.mpNodeRight;
    if (position.mpNode != pLast && position.mpNode != &mAnchor) {
        Iterator itNext(position);
        ++itNext;
        Node* const pPosition = position.mpNode;
        if (((ValueNode*)pPosition)->mValue.first < value.first && value.first < itNext->mValue.first) {
            if (pPosition->mpNodeRight)
                return DoInsertValueImpl(itNext.mpNode, value, true);
            return DoInsertValueImpl(pPosition, value, false);
        }
        const InsertResult result = DoInsertValue(value, UniqueKeys());
        return result.first;
    }
    if (mnSize && ((ValueNode*)pLast)->mValue.first < value.first)
        return DoInsertValueImpl(pLast, value, false);
    const InsertResult result = DoInsertValue(value, UniqueKeys());
    return result.first;
}

__declspec(noinline) Iterator Map::lower_bound(const String& key) const
{
    const Node* pCurrent = mAnchor.mpNodeParent;
    const Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (CompareInline(((const ValueNode*)pCurrent)->mValue.first, key) >= 0) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}

// @ 0x00e84d90 ??AMap@CellLogMap@@QAEAA_JABUString@1@@Z
__declspec(noinline) __int64& Map::operator[](const String& key)
{
    Iterator it = lower_bound(key);
    if (it.mpNode == end().mpNode || key < it->mValue.first) {
        it = insert(it, Pair(key, 0));
    }
    return it->mValue.second;
}
}  // namespace CellLogMap

extern CellLogMap::Map gCellLog;                        // 0x015a8748

// @ 0x00e84e40
extern "C" void __cdecl FUN_00e84e40(const char* pFormat, ...) throw(...)
{
    char message[256];
    _vsnprintf(message, sizeof(message), pFormat, (char*)(&pFormat + 1));
    message[sizeof(message) - 1] = 0;
    CellLogMap::String text(message);
    const int now = (int)_time64(0);
    gCellLog[text] = now;
}

namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {
    void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last);        // 0x004e39a0
    void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);  // 0x004e39d0
};
}
}
typedef SP::FunctionalMatch::Constraint_s0055_80e0 Constraint_t;
typedef SP::FunctionalMatch::ConstraintNode ConstraintNode_t;
typedef mig_s004e2f20::eastl::CVec CVec_t;
typedef mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 CElem_t;
namespace SP { void* ObjectTemplateDB(); }   // 0x0067cb40
extern "C" int g_015a8574;
struct il2c_int_s00e84f30 { int f_0; };
struct il2c_fr0_s00e84f30 { int v_l80; int v_l76[5]; int v_l56[5]; int v_l36[9]; };
struct il2c_vc0_s00e84f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int, int);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00e84f30
int __cdecl GetPollinatedCell(int a4, int arg2, ConstraintNode_t* arg3, int arg4, ConstraintNode_t* arg5)
{
    il2c_int_s00e84f30* obj1;
    il2c_int_s00e84f30* obj2;
    il2c_int_s00e84f30* obj3;
    il2c_int_s00e84f30* obj4;
    int n1;
    il2c_fr0_s00e84f30 fr0;
    char* __restrict rp_a4 = (char*)(a4);
    ConstraintNode_t* obj5 = 0;
    *(int*)&fr0.v_l76[0] = (int)obj5;
    *(int*)&fr0.v_l76[1] = (int)obj5;
    *(int*)&fr0.v_l76[2] = (int)obj5;
    int r1 = (int)new (&fr0.v_l36) Constraint_t(48074927, (SP::FunctionalMatch::EqualConstraint_s0055_80e0)(int)obj5, 1033349348);
    ConstraintNode_t* obj7 = (ConstraintNode_t*)*(int*)&fr0.v_l76[1];
    if ((unsigned int)(int)obj7 < (unsigned int)*(int*)&fr0.v_l76[2]) {
        ConstraintNode_t* obj8 = obj7;
        *(int*)&fr0.v_l76[1] = (int)obj7 + 36;
        if (obj8 != obj5) {
            obj8->ConstraintNode_t::ConstraintNode(*(const ConstraintNode_t*)r1);
        }
    } else {
        ((CVec_t*)&fr0.v_l76)->DoInsertValue((CElem_t*)obj7, *(const CElem_t*)r1);
    }
    ((CVec_t*)&fr0.v_l36[4])->DoDestroyValues((CElem_t*)fr0.v_l36[4], (CElem_t*)fr0.v_l36[5]);
    int n2 = *(int*)&fr0.v_l36[4];
    if (n2 != (int)obj5) {
        if (*(int*)((char*)n2 - 4) != (int)obj5) {
            operator delete[]((void*)n2);
        }
    }
    ConstraintNode_t* obj9 = (ConstraintNode_t*)arg4;
    ConstraintNode_t* obj10 = (ConstraintNode_t*)10;
    if ((int)obj9 >= (int)obj5 || (int)arg5 >= (int)obj5) {
        fr0.v_l80 = (int)obj5;
        if ((int)obj9 > (int)obj5) {
            obj1 = (il2c_int_s00e84f30*)&arg4;
        } else {
            obj1 = (il2c_int_s00e84f30*)&fr0.v_l80;
        }
        int n3 = obj1->f_0;
        ConstraintNode_t* obj11 = obj10;
        if ((int)arg5 != -1) {
            _ReadWriteBarrier();
            obj11 = arg5;
        }
        *&arg4 = (int)obj11;
        fr0.v_l80 = (int)obj10;
        if ((int)obj11 < (int)obj10) {
            obj2 = (il2c_int_s00e84f30*)&arg4;
        } else {
            obj2 = (il2c_int_s00e84f30*)&fr0.v_l80;
        }
        int r2 = (int)new (&fr0.v_l36) Constraint_t(-572719103, (SP::FunctionalMatch::RangeConstraint_s0055_80e0)(int)obj5, n3, obj2->f_0 + 1);
        ConstraintNode_t* obj12 = (ConstraintNode_t*)*(int*)&fr0.v_l76[1];
        if ((unsigned int)(int)obj12 < (unsigned int)*(int*)&fr0.v_l76[2]) {
            ConstraintNode_t* obj13 = obj12;
            *(int*)&fr0.v_l76[1] = (int)obj12 + 36;
            if (obj13 != obj5) {
                obj13->ConstraintNode_t::ConstraintNode(*(const ConstraintNode_t*)r2);
            }
        } else {
            ((CVec_t*)&fr0.v_l76)->DoInsertValue((CElem_t*)obj12, *(const CElem_t*)r2);
        }
        ((CVec_t*)&fr0.v_l36[4])->DoDestroyValues((CElem_t*)fr0.v_l36[4], (CElem_t*)fr0.v_l36[5]);
        int n4 = *(int*)&fr0.v_l36[4];
        if (n4 != (int)obj5) {
            if (*(int*)((char*)n4 - 4) != (int)obj5) {
                operator delete[]((void*)n4);
            }
        }
    }
    ConstraintNode_t* obj14 = (ConstraintNode_t*)arg2;
    ConstraintNode_t* obj15 = arg3;
    if ((int)obj14 >= (int)obj5 || (int)obj15 >= (int)obj5) {
        *&arg4 = (int)obj5;
        if ((int)obj14 > (int)obj5) {
            obj3 = (il2c_int_s00e84f30*)&arg2;
        } else {
            obj3 = (il2c_int_s00e84f30*)&arg4;
        }
        int n5 = obj3->f_0;
        if ((int)obj15 == -1) {
            _ReadWriteBarrier();
            obj15 = obj10;
        }
        *&arg4 = (int)obj15;
        *&arg2 = (int)obj10;
        if ((int)obj15 < (int)obj10) {
            obj4 = (il2c_int_s00e84f30*)&arg4;
        } else {
            obj4 = (il2c_int_s00e84f30*)&arg2;
        }
        int r3 = (int)new (&fr0.v_l36) Constraint_t(-572719104, (SP::FunctionalMatch::RangeConstraint_s0055_80e0)(int)obj5, n5, obj4->f_0 + 1);
        ConstraintNode_t* obj16 = (ConstraintNode_t*)*(int*)&fr0.v_l76[1];
        if ((unsigned int)(int)obj16 < (unsigned int)*(int*)&fr0.v_l76[2]) {
            ConstraintNode_t* obj17 = obj16;
            *(int*)&fr0.v_l76[1] = (int)obj16 + 36;
            if (obj17 != obj5) {
                obj17->ConstraintNode_t::ConstraintNode(*(const ConstraintNode_t*)r3);
            }
        } else {
            ((CVec_t*)&fr0.v_l76)->DoInsertValue((CElem_t*)obj16, *(const CElem_t*)r3);
        }
        ((CVec_t*)&fr0.v_l36[4])->DoDestroyValues((CElem_t*)fr0.v_l36[4], (CElem_t*)fr0.v_l36[5]);
        int n6 = *(int*)&fr0.v_l36[4];
        if (n6 != (int)obj5) {
            if (*(int*)((char*)n6 - 4) != (int)obj5) {
                operator delete[]((void*)n6);
            }
        }
    }
    *(int*)&fr0.v_l56[0] = (int)obj5;
    *(int*)&fr0.v_l56[1] = (int)obj5;
    *(int*)&fr0.v_l56[2] = (int)obj5;
    int r4 = ((il2c_vc0_s00e84f30*)SP::ObjectTemplateDB())->s9((int)&fr0.v_l56, 1, (int)&fr0.v_l76);
    do {
        if ((unsigned char)r4 == 0) {
            *(int*)(rp_a4 + 8) = g_015a8574;
            n1 = *(int*)&fr0.v_l56[0];
            *(int*)rp_a4 = -1580962318;
            *(int*)(rp_a4 + 4) = 1033349348;
            if (n1 == (int)obj5) {
                break;
            }
        } else {
            n1 = *(int*)&fr0.v_l56[0];
            int n7 = *(int*)n1;
            int n8 = *(int*)((char*)n1 + 4);
            *(int*)rp_a4 = n7;
            int n9 = *(int*)((char*)n1 + 8);
            *(int*)(rp_a4 + 4) = n8;
            *(int*)(rp_a4 + 8) = n9;
        }
        if (*(int*)((char*)n1 - 4) != (int)obj5) {
            operator delete[]((void*)n1);
        }
    } while (0);
    ((SP::ConstraintVector*)&fr0.v_l76)->SP::ConstraintVector::~ConstraintVector();
    return a4;
}

// globals this file uses, with the values the game starts with
u32 gVerbTable[25] = { 0x2b3eddbu, 0x26d3c30u, 0x7e262cf0u, 0x5683c01eu, 0xbe830bdeu, 0x2fc35736u, 0x4908e576u, 0xbaaff976u, 0xb70894b6u, 0x2a889977u, 0xc5744537u, 0x12599fd4u, 0x1610ad94u, 0x7dd30832u, 0x30e66572u, 0x35916fd9u, 0xdef1c7ffu, 0x64028fe0u, 0x32ac9620u, 0x2494a726u, 0xfe534766u, 0xa1c47665u, 0x3a3c49a5u, 0x800000u, 0x7f7fffffu };  // 0x014860ac
f32 gVerbScale = 2.5f;  // 0x01486114

// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x00e828f0
unsigned __stdcall FUN_0000e828f0(int) { return 0x3d97a8e4u; }
