// src/game/SPEditors/SPUIAssetBrowser.cpp -- migrated from slice(s) s0064c8e0, s00648d90, s00643b50, s006470b0, s0064bc50, s0064acd0, s00649f60, s00647f40, s00646370, s00645620, s00644b90 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIAssetBrowser.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb918[];
extern "C" char g_13ef094[];
extern "C" char g_13ff7fc[];
extern "C" char g_13ff800[];

#include <intrin.h>
#include "game/types.h"
#include "EA/Stopwatch.h"
#include "EA/AutoRefCount.h"
#include "EA/Point2DT.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cString.h"
#include "SP/cPropertyList.h"
using SP::cString;
#include "SP/cAppModeEditorBase.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorUI.h"
#include "SP/cSPPlayModeUI.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include <new>
#include <string.h>
void* __cdecl operator new(unsigned int n, int align, const char* name, void* alloc); // 0x009512d0
#include "EA/Audio/IPrimitive.h"
#include "SP/cSPUIAssetGrid.h"
#include "SP/cSPUIFeedListCategory.h"
#include "SP/cSPUIFeedListItem.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "EA/UTFWin/IWindow.h"
#include "cSPUIAnimator.h"
#include "SP/cPollinator.h"
#include "SP/cSPUIAssetVerbs.h"
#include "SP/cISPLargeAssetView.h"
#include "SP/cSPUIAssetWebBrowser.h"
#include "SP/cSPUIFeedEdit.h"
#include "SP/cSPUIFeedList.h"
#include "SP/cSPUISporeGuidePage.h"
#include "SP/cSPUIAssetBrowserLaunch.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/Accessor.h"
#include "SP/cTextureInstance.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/EditorAccessors.h"
#include "SP/cSPEditorPaintTheme.h"
#include "Spui/cSPUICursorManager.h"
using SP::cSPUIFeedListCategory;
#include "Spui/cUIHints.h"
#include "EA/Text/TextStyle.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
int GetSetting1();
namespace SP { class cHintManager; }
namespace SP { SP::cHintManager * HintManager(); }
namespace SP { struct cSPAssetGridEntry_s0064_eb60; }
struct Vec;
struct GridEntry;
struct cSPUIAssetGrid_s0064_f310 {  // defined in SPEditors/SmallFunctions.cpp
    void Repopulate();  // 0x0064f310
};
namespace SP {
namespace Thumbnail {
struct cImportExport_s005f_a8d0 {  // defined in SPEditors/SPThumbnailImportExport.cpp
    bool CreateExportThumb(void*, void*, void*, int, bool);  // 0x005fa8d0
}; } }
struct GridVec_s0064_7f40 {  // defined in SPEditors/SPUIAssetGrid.cpp
    void ClearAssetViews();  // 0x00648aa0
    void GrowTo(unsigned int n);  // 0x00648bb0
};
struct Grid {  // defined in SPEditors/SPUIAssetGrid.cpp
    GridEntry* Find(unsigned int);  // 0x006505d0
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct RefPtr_s00ac_8d00 {  // defined in SPGonzago/_at_00ac0000.cpp
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00*);  // 0x00ac9480
};
struct cUnkEd80 {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void* Init(void*, void*);  // 0x0057ed80
};
struct AnimationStorage;
struct Key;
struct PropKey;
struct Rect_s0065_53b0;
namespace EA { namespace COM { class IRefCount; } }
namespace SP { struct cSPAssetView; }
namespace rw { namespace graphics { class Raster; } }
namespace SP {
struct cSPUIAssetGrid_s0064_eb60 {  // defined in SPEditors/SPUIAssetGrid.cpp
    int IndexOfView(SP::cSPAssetView*);  // 0x0064f280
    SP::cSPAssetGridEntry_s0064_eb60* GetEntry(int);  // 0x0064f2c0
}; }
struct cSPUIAssetGrid_s0065_35b0 {  // defined in SPEditors/SPUIAssetGrid.cpp
    bool HandleMessage(int, unsigned int);  // 0x00654100
    int GridScanFwd();  // 0x00653b80
    int GridScanRev();  // 0x00653c40
    void GridShutdown();  // 0x00654650
    void GridClear();  // 0x006543a0
};
namespace SP {
struct cPollinator_s0061_2270 {  // defined in SPEditors/SPPollinator.cpp
    void ProcessTransactionTick();  // 0x00612270
}; }
struct Outer168 {  // defined in SPEditors/SPUIAssetGrid.cpp
    void Do();  // 0x0064e5b0
};
struct Eaf0 {  // defined in SPEditors/SPUIAssetGrid.cpp
    void SetVisible(bool);  // 0x0064eaf0
};
struct StatsGrid {  // defined in SPEditors/SPUIAssetGrid.cpp
    void UpdateStatsText();  // 0x006528f0
};
struct cSPUIAssetGrid_s0065_53b0 {  // defined in SPEditors/SPUIAssetGrid.cpp
    bool SelectKey(Key const*, bool, bool, Rect_s0065_53b0 const*);  // 0x00655840
};
struct cSPUIAssetView_s0065_6310 {  // defined in SPEditors/SPUIAssetGrid.cpp
    void m56310(void*);  // 0x00656310
};
struct cSPUIFeedEdit_s0065_df30 {  // defined in SPEditors/SPUIFeedEdit.cpp
    void ResetPanel();  // 0x0065e720
};
struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    void SetDefault(int);  // 0x00666490
};
struct TexPreload {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void PreloadTextureList(PropKey*);  // 0x007b1e90
};
struct SPUIAnimatorImpl {  // defined in Spui/SPUIAnimation.cpp
    void AddAnimation(AnimationStorage const*, EA::COM::IRefCount*, unsigned int);  // 0x007f8d10
};
struct Ent20;
extern "C" Ent20* UninitCopy_00645450(Ent20*, Ent20*, Ent20*) throw(...);  // 0x00645450
struct cSPUIAssetBrowserLaunch;
extern "C" void FUN_0064a990(cSPUIAssetBrowserLaunch*) throw(...);  // 0x0064a990
void* SP_UpdateSaveAreas(void*);  // 0x006b22a0

namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { extern "C" void SetWindowAlpha(EA::UTFWin::IWindow*, float) throw(...); }  // 0x00804fc0
extern "C" bool IsBakeableType(unsigned int, unsigned char) throw(...);  // 0x004bbe20
extern "C" bool FUN_006ad010(char*) throw(...);  // 0x006ad010
struct Elem;
void __stdcall FUN_00645ff0(Elem*, Elem*);  // 0x00645ff0
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
struct Vec34;
void FUN_00661900(unsigned int, Vec34*);  // 0x00661900
struct RCObj;
extern "C" void MakeLaunchData(char, RCObj**) throw(...);  // 0x006447c0
struct ResourceKey;
bool GetCreatorType(ResourceKey const*);  // 0x00641900
namespace SP { namespace Editor { struct cEditorLaunchData_s005a_8d20; } }
namespace SP { namespace Editor { bool Launch(SP::Editor::cEditorLaunchData_s005a_8d20*); } }  // 0x005a9200
struct UIWindowInterface;
struct WindowAreaVec4;
WindowAreaVec4* ComputeWindowScreenRect(WindowAreaVec4*, UIWindowInterface*);  // 0x00805fe0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
void UpdateMouseFocus(int);  // 0x00804f50
namespace SP { class cSPEditorEffects; }
namespace SP { SP::cSPEditorEffects* EditorEffects(); }  // 0x00401050
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
int GetRecorderState();  // 0x00435e90

using EA::UTFWin::IModalWindowCallback;

// ---- items of slice s00644b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define AT(T, off) (*(T*)((char*)this + (off)))
struct IRC { virtual void AddRef(); virtual void Release(); };
struct Key3;
struct RCObj {
virtual void v0();
virtual void v1(const void*);
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual uint32_t v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual Key3* v16();
virtual void v17(const void*);
virtual bool v18();
virtual void v19();
virtual void v20();
    uint32_t pad[3];
    void AddRef() { ((IRC*)((char*)this + 0x10))->AddRef(); }
    void Release() { ((IRC*)((char*)this + 0x10))->Release(); }
};
struct Key3 {
    uint32_t a, b, c;
    bool operator<(const Key3& o) const {
        if (a != o.a) return a < o.a;
        if (c != o.c) return c < o.c;
        return b < o.b;
    }
};
struct MsgServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void Send(uint32_t id, void* data, int);
virtual void v6();
virtual void v7();
virtual void v8();
    virtual void Register(void* listener, uint32_t id);
};
#define VSLOT(o, byteoff) ((*(void***)(o))[(byteoff) / 4])
typedef int   (__thiscall *Fn_i0)(void*);
typedef void* (__thiscall *Fn_p2)(void*, uint32_t, uint32_t);
typedef void  (__thiscall *Fn_v2)(void*, uint32_t, uint32_t);
typedef void  (__thiscall *Fn_v1)(void*, void*);
typedef uint8_t (__thiscall *Fn_b0)(void*);
struct WinV {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void SetFlag(uint32_t f, bool v);
};
struct ListDataV {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual WinV* GetWin(uint32_t id, uint32_t f);
};
namespace SP { namespace Pollen { class IAuthManager; IAuthManager* AuthManager(); } }  // 0x00607a60
struct WebBrowser { void SetActive(bool a); void Navigate(uint32_t a, uint32_t b); };
struct SubA { void Set(uint32_t a); bool LoadFilter(int param, bool b); };
struct IBrowserHandler { void* mpVtbl; };
struct IBrowserModalCallback { void* mpVtbl; };
struct Browser : IBrowserHandler, IBrowserModalCallback {
    void SetWebBrowserVisibility(char vis, uint32_t x);
    void PreloadTextures();
    void Fn_160();
    int CanSporepediaShowSporeGuide();
    void Fn_260();
    void SetCallToActionMessage(const wchar_t* msg);
    uint8_t Query(const Key3* in, Key3* out);
};
struct StyleMgr { void* GetStyle(uint32_t id, uint32_t z); };
StyleMgr* GetStyleManager(uint32_t a);                    // EA::Text::GetStyleManager (0x885bd0)
void GetBounds(float* out, void* win);                    // FUN_00805ef0
typedef void (__thiscall *Fn_rect)(void*, float*, uint32_t, uint32_t);
struct PlainRC { virtual void AddRef(); virtual void Release(); };
struct Ent20 { uint32_t a, b, c; PlainRC* d; RCObj* e; };
struct VecEnt20 { Ent20 *mpBegin, *mpEnd, *mpCap; bool empty() const { return mpBegin == mpEnd; } uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); } };
struct RelPair { PlainRC* b; RCObj* a; void Release2(); };
struct LocaleMsg2 { uint32_t vt0, vt1, f8, fc; PlainRC* owner; void Dtor(); };
struct ResourceKey {
    uint32_t inst, type, group;
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : inst(i), type(t), group(g) {}
};
struct TexturePreload { TexturePreload* ctor(int n); };
struct Obj3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual Key3* GetKey(); };
struct WinMgr { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void SetWin(uint32_t, void*); };
void ErrDlg(void* a, const Key3* k);                      // FUN_00809db0
struct SvcA { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void Do13(uint32_t a, uint32_t b); };
struct SvcB { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual SvcA* Get(); };
extern "C" SvcB* StatusDisplay() throw(...);                                          // FUN_0067de40
extern Key3 g1525894, g15258a0;
struct Obj6p { char pad[0x28]; uint32_t f28; };
struct Obj6c { bool Check(); };
struct Node12 { uint32_t a; PlainRC* b; uint32_t c; };
struct Ent20x : Ent20 { Ent20x* Copy(const Ent20* o); };
struct MsgHandlerObj {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
    virtual void SetText(const wchar_t* t);
};
namespace __equiv_ann1 {
struct SubA {
    void Fn_e720();   // 0x0065e720 (equiv t1)
    void Fn_ef30();   // 0x0065ef30 (equiv t1)
    void Set();   // 0x0065d9f0 (equiv t3)
};
}
namespace __equiv_ann1 {
struct WebBrowser {
    void Navigate();   // 0x0065c3c0 (equiv t3)
    void SetActive();   // 0x0065b2a0 (equiv t2)
};
}
// ---- items of slice s00644b90 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00645620 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void gPartialCall3();
struct cBase0 { virtual void b0(); char pad[0xc]; };              // size 0x10
struct cRefCountA { virtual void AddRef(); virtual void Release(); };        // slots 0,1 at +0
struct cRefCountB { virtual void AddRef(); virtual void Release(); };        // slots 0,1 at +0x10
struct cRefB : cBase0, cRefCountB {};                             // refcount base at +0x10
struct Elem {
    uint32_t a, b, c;   // +0x00
    cRefCountA* p;      // +0x0C
    cRefB*      q;      // +0x10
};
struct cAssetBrowser2 { int FUN_00645cc0(); };   // 0x00645CC0
struct IAuthMgr {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual bool a9();                               // +0x24
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14();
    virtual void a15(); virtual void a16();
    virtual void a17();                              // +0x44
    virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21();
    virtual bool a22();                              // +0x58
};
struct AssetData;
struct AssetView_fa20;
struct cSPUIAssetBrowser {
    char pad04[0x4];
    char pad0cc[0xcc - 0x4];
    VecEnt20 mFieldcc;         // +0xCC
    char pad1c0[0x1c0 - 0xd8];
    int  mField1c0;            // +0x1C0
    char pad230[0x230 - 0x1c4];
    int  mField230;            // +0x230
    char pad24d[0x24d - 0x234];
    bool mb24d;                // +0x24D
    bool mb24e;                // +0x24E

    int  FUN_00645d90();                                  // 0x00645D90
    void ShowPublishDialog();                                  // 0x00645E20
    struct SelectedItem* SingleEntry();
    static void FUN_006460b0(Elem* first, Elem* last, Elem* src);        // 0x006460B0
    static Elem* FUN_00646140(Elem* first, Elem* last, Elem* dst);       // 0x00646140
    static Elem* FUN_006461d0(Elem* first, Elem* last, Elem* dst);       // 0x006461D0
    void FUN_00646260();                                  // 0x00646260
    AssetView_fa20* CreateAssetView(AssetData* pAsset);   // 0x006462B0
    void FUN_00645620();
    int FUN_00645bf0();
    int FUN_00645cc0_();
};
// ---- items of slice s00645620 end

// ---- items of slice s00646370 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl uninit_destroy14(void* first, void* last, void* dest); // 0x006454c0
extern wchar_t gEmptyString16[];                       // 0x01667bac
inline void FreeChecked(void* p) {
    if (p && ((uint32_t*)p)[-1])
        operator delete[](p);
}
struct Key8 { uint32_t first; uint32_t second; };
struct InsertResult { void* node; void* bucket; bool inserted; };
class Vec14 {
public:
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    void reserve(uint32_t n);
};
struct IRef {
    virtual void AddRef();
    virtual void Release();
};
struct RefPair {
    uint32_t first;
    IRef* second;
    RefPair() {}
};
struct EmptyTag {};
struct Container0F8 {
    uint8_t mData[0x20];
    InsertResult find_insert(const Key8& key, EmptyTag tag);
};
struct Container118 {
    uint8_t mData[0x20];
    InsertResult find_insert(const Key8& key, EmptyTag tag);
};
struct Container138 {
    uint8_t mData[0x24];
    InsertResult insert(const RefPair& key, EmptyTag tag);
};
struct Container15C {
    uint8_t mData[0x24];
    InsertResult insert(const RefPair& key, EmptyTag tag);
};
struct Owner {
    uint8_t pad0[0xf8];
    Container0F8 m0F8;      // +0xf8
    Container118 m118;      // +0x118
    Container138 m138;      // +0x138
    Container15C m15C;      // +0x15c

    bool Insert0F8(uint32_t a, uint32_t b);
    bool Insert118(uint32_t a, uint32_t b);
    bool Insert138(uint32_t a, IRef* b);
    bool Insert15C(uint32_t a, IRef* b);
};
struct Elem20 {
    uint32_t f00, f04, f08, f0c, f10;          // sizeof == 0x14
};
struct OutPair { void* first; void* second; };
struct MapFindSelf {
    Elem20* mBegin;     // +0
    Elem20* mEnd;       // +4
    uint32_t mField8;   // +8
    uint32_t mFieldC;   // +0xc
    uint32_t mField10;  // +0x10
    uint8_t  mFlag14;   // +0x14

    OutPair* Find(OutPair* out, const OutPair* key);
};
extern "C" Elem20* __cdecl lower_bound20(Elem20* first, Elem20* last, const OutPair* key, uint8_t flag); // 0x00646030
struct MapFindInsert {
    uint32_t mField0;       // +0
    void* mpBuckets;        // +4
    uint32_t mBucketCount;  // +8
    uint32_t mCountC;       // +0xc
    uint32_t mField10;      // +0x10

    void find(InsertResult* out, const uint32_t* key);
    void insert(InsertResult* out, const uint32_t* key, EmptyTag tag);
    uint32_t* FindOrInsert(uint32_t* key);
};
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                         // 0x00f473a0
struct Key { uint32_t instance, type, group; };
struct ResObj {                       // Resource::ResourceObject
    virtual int AddRef();             // +0x00
    virtual int Release();            // +0x04
    virtual int v2();                 // +0x08
    virtual void* Cast(uint32_t t);   // +0x0c
    uint32_t mRefCount;               // +0x04 (data)
    Key mKey;                         // +0x08
};
struct CastTarget3c609f8 { uint32_t pad[6]; int mField18; };   // type 0x03c609f8 (model base)
template <class T> struct Ref {
    T* p;
    Ref() : p(0) {}
    Ref(T* x) : p(x) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
    void Reset() { T* t = p; if (t) { p = 0; t->Release(); } }
};
struct RecordInfo { uint32_t chunkOffset, compressedSize, memorySize; int16_t flags; bool isSaved; };
struct Database {                     // Resource::Database
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0A(); virtual void s0B();
    virtual void s0C();
    virtual bool OpenRecord(const Key& name, void* ppDst, uint32_t access, uint32_t cd,
                            bool arg10, RecordInfo* pInfo);     // +0x34
};
struct IResourceManager {
    virtual void s00(); virtual void s01(); virtual void s02();
    virtual bool GetResource(const Key& name, Ref<ResObj>* ppDst, void* factoryData,
                             Database* pDatabase, void* pFactory, const Key* pCacheName);   // +0x0c
    virtual void s04(); virtual void s05(); virtual void s06();
    virtual bool GetPrivateResource(const Key& name, Ref<ResObj>* ppDst, void* factoryData,
                                    Database* pDatabase, void* pFactory, const Key* pCacheName);  // +0x1c
    virtual bool WriteResource(ResObj* pResource, void* factoryData, Database* pDatabase,
                               void* pFactory, const Key* pNameKey);   // +0x20
    virtual void s09(); virtual void s0A(); virtual void s0B(); virtual void s0C();
    virtual void s0D(); virtual void s0E(); virtual void s0F(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual Database* FindDatabase(const Key& name);   // +0x58
};
struct cIDGenerator {                                  // App::cIDGenerator
    virtual void s00();
    virtual void Generate(Key& dst, uint32_t typeID, uint32_t poolID, uint32_t highBits,
                          uint32_t lowBits8, uint32_t lowBits0);   // +0x04
};
extern "C" cIDGenerator* __cdecl IDGenerator_0067de60() throw(...);                // 0x0067de60 (SP::IDGenerator)
struct cAssetMetadata : ResObj {                       // Pollinator::cAssetMetadata, 0xd8 bytes
    uint32_t pad[(0xd8 - 0x14) / 4];
    cAssetMetadata();                                  // 0x00550450
    void GetTagsString(void* pDstString16);            // 0x00550cf0
    const wchar_t* GetDescription();                   // 0x005508c0 (mDescription.c_str(), no args)
    const wchar_t* GetName();                          // 0x00414e10 (mName.c_str(), no args)
    bool Set(const Key& assetKey, const wchar_t* name, const wchar_t* description,
             const wchar_t* tags, const Key& parentKey, bool isPollinated);  // 0x00551240 (ret 0x18)
};
struct String16 {                                      // eastl::basic_string<wchar_t>, 16 bytes
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
};
// Pointer with an atomic reference count, here to a SP::cTextureInstance. cl must see the bodies: with declarations
// only it assumes that the pointer's address escapes, and 0x00646370 then reads it again after each call.
struct cAtomicRefObject {
    char pad0[8];
    volatile long mRefCount;
    void AddRef() { _InterlockedIncrement((long*)&mRefCount); }
    void Release()
    {
        _InterlockedDecrement((long*)&mRefCount);
        if (_InterlockedExchangeAdd((long*)&mRefCount, 0) < 1)
            _InterlockedIncrement((long*)&mRefCount);  // last reference: the object is pooled, not freed
        else
            _InterlockedExchangeAdd((long*)&mRefCount, 0);
    }
};
struct cAtomicRefPtr {
    cAtomicRefObject* mpObject;
    cAtomicRefPtr(cAtomicRefObject* p);
    cAtomicRefPtr& operator=(cAtomicRefObject* p);
    ~cAtomicRefPtr();
};
// @ 0x005725b0  (a visible copy; its row is with SPEditors/_at_00570000.cpp)
inline __declspec(noinline) cAtomicRefPtr::cAtomicRefPtr(cAtomicRefObject* p) : mpObject(p)
{
    if (mpObject)
        mpObject->AddRef();
}
// @ 0x00576650 ??4cAtomicRefPtr@@QAEAAU0@PAUcAtomicRefObject@@@Z  (a visible copy; its row is with SPEditors/SPAppModeEditorBase.cpp)
inline __declspec(noinline) cAtomicRefPtr& cAtomicRefPtr::operator=(cAtomicRefObject* p)
{
    cAtomicRefObject* old = mpObject;
    if (p != old) {
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}
// @ 0x00576620  (a visible copy; its row is with SPEditors/_at_00576140.cpp)
inline __declspec(noinline) cAtomicRefPtr::~cAtomicRefPtr()
{
    if (mpObject)
        mpObject->Release();
}
struct ThumbService {                                  // object returned by 0x0067dd60
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06();
    virtual cAtomicRefObject* LoadImage(Key k, int mode);  // +0x1c
};
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
struct cImportExport {                                 // SP::Thumbnail::cImportExport singleton
};
extern "C" cImportExport* __cdecl GetImportExport() throw(...);              // 0x005f7930
struct cSPMemPool {
    void* LockedAlloc(uint32_t size, int a, int b, int c, int d, int e);   // 0x009289f0 (ret 0x18)
    void  Free(void* p);                                                  // 0x009276c0 (ret 4)
};
extern cSPMemPool* g_pSPMemPool;                       // 0x016c8b44
struct ChangeNotifier {                                // object returned by 0x00401010
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0A(); virtual void s0B();
    virtual void s0C(); virtual void s0D(); virtual void s0E(); virtual void s0F();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void OnAssetCloned(const Key* oldKey, const Key* newKey);   // +0x50
};
ChangeNotifier* __cdecl GetChangeNotifier();           // 0x00401010
struct MessageServer {                                 // object returned by SP::MessageServer
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04();
    virtual void PostMessage(uint32_t id, const Key* data, int arg);    // +0x14
};
MessageServer* __cdecl GetMessageServer();             // 0x0067dcc0
namespace SP { namespace W1G2_55 {
    struct Key;
    unsigned int FindModelPart(Key* key, unsigned int hash);        // 0x00556140
    void SummarizeVehiclePart(Key* newKey, unsigned int part);      // 0x00555f70 (SP::cVehicleModelSummarizer)
} }
extern "C" uint32_t __cdecl FUN_008ddb00(Database* db, const Key* key, void* buf, uint32_t size, int a, int b) throw(...);  // 0x008ddb00
extern "C" bool     __cdecl FUN_008ddb90(Database* db, const Key* key, void* buf, uint32_t size, int a) throw(...);        // 0x008ddb90
static __forceinline void SummarizePart(const Key* key, Key* newKey, uint32_t hash) {
    if (SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)key, hash))
        SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)newKey, SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)key, hash));
}
// ---- items of slice s00646370 end

// ---- items of slice s00649f60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* g_15ee298;                          // 0x015ee298
extern "C" unsigned int g_152579c = 0x41464100;                   // 0x0152579c
extern "C" const char g_szAssetAnimatorName[] = "UI/cSPUIAssetGrid/Animator";       // 0x013ff910
extern "C" const char g_szSporepediaName[] = "Sporepedia";          // 0x013fa29c
extern "C" const wchar_t g_szWelcome[] = L"*Welcome*";              // 0x013ff92c
extern "C" void* g_13ff890[29];                      // 0x013ff890
extern "C" void* g_13ff904[3];                       // 0x013ff904
extern "C" void* __cdecl FUN_0067de40();                 // 0x0067de40
namespace SP { void* __cdecl Renderer(); }                 // 0x0067dd50
struct AssetBrowserExt;
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }  // 0x00805070
// Spui/SPUIHelpers.h and SP/SPUISpaceFuncs.h declare these, but their Msg and GetRecorderState clash with this file's
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow* w, int result, bool flag); }  // 0x00809c50
void set894(uint8_t v);                                           // 0x008098b0
void RecordEvent2(uint32_t a, uint32_t b);                        // 0x00435ed0
namespace SPUIHelpers { bool BeginModal(EA::UTFWin::IWindow* w, EA::UTFWin::IModalWindowCallback* callback, bool flag); }  // 0x008099a0
// thiscall callees of cSPUIAssetBrowser code; the object each is called on is whatever sits in ecx at retail's call
struct State {
    uint8_t pad[0x1c];
    uint8_t mField1C;   // +0x1c
};
struct WideHashtable { void DoFreeNodes(void** buckets, unsigned n); };  // defined in SPEngine/SPLoadSaveHelp.cpp
struct AssetBrowserExt {
    AssetBrowserExt* Ctor_005ccbb0();                   // 0x005ccbb0
    __forceinline void DoFreeBuckets_00693230(void* buckets, unsigned n) { ((WideHashtable*)this)->DoFreeNodes((void**)buckets, n); }  // 0x00693230 (ret 8)
    void DoFreeNodes_00961d60(void* buckets, unsigned n);     // 0x00961d60 eastl::hashtable DoFreeNodes (ret 8)
    void Shutdown_0065b1b0();                           // 0x0065b1b0 cSPUIAssetWebBrowser::Shutdown
};

namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
struct AppPropsInner { uint8_t pad[0x118]; void* mField118; };
struct AppProps { uint8_t pad[0x3c]; AppPropsInner* mpInner; };
struct cString_s0064_9f60 { void* mp0; void* mp1; void* mp2; };
struct EastlBlockHeader { unsigned int pad; unsigned int mCount; };
struct cSPUIAssetBrowserLaunch {
    unsigned int mField00;   // +0x00
    unsigned int mField04;   // +0x04
    unsigned int mField08;   // +0x08
    unsigned int mField0C;   // +0x0c
    uint8_t      mField10;   // +0x10
    uint8_t      mField11;   // +0x11
    uint8_t      mField12;   // +0x12
    uint8_t      mField13;   // +0x13
    uint8_t      mField14;   // +0x14
    uint8_t      pad15[3];   // +0x15..0x17
    unsigned int mField18;   // +0x18
    unsigned int mField1C;   // +0x1c
    unsigned int mField20;   // +0x20
    uint8_t      mField24;   // +0x24
    uint8_t      pad25[3];   // +0x25..0x27
    unsigned int mField28;   // +0x28
    uint8_t      mField2C;   // +0x2c
    uint8_t      pad2D[3];   // +0x2d..0x2f
    unsigned int mField30;   // +0x30
    unsigned int mField34;   // +0x34
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    unsigned int mField40;   // +0x40
    unsigned int mField44;   // +0x44
};
struct MsgAssoc {
    unsigned int mField00;   // +0x00
    unsigned int mField04;   // +0x04
    unsigned int mField08;   // +0x08
    unsigned int mField0C;   // +0x0c
    unsigned int mField10;   // +0x10
    unsigned int mField14;   // +0x14
    uint8_t      mField18;   // +0x18
    uint8_t      pad19[3];   // +0x19..0x1b
    unsigned int mField1C;   // +0x1c
    unsigned int mField20;   // +0x20
    unsigned int mField24;   // +0x24
    unsigned int mField28;   // +0x28
    unsigned int mField2C;   // +0x2c
    uint8_t      mField30;   // +0x30
    uint8_t      mField31;   // +0x31
    uint8_t      mField32;   // +0x32
    uint8_t      mField33;   // +0x33
    unsigned int mField34;   // +0x34
    unsigned int mField38;   // +0x38
};
struct cSPUIAssetWebBrowser;
struct cSPUIAssetBrowser_s0064_9f60 {
    uint8_t  pad00[0x14];      // +0x00..+0x13
    void*    mpAnimator;       // +0x14
    void*    mpProperty;       // +0x18
    uint8_t  mIsVisible;       // +0x1c
    uint8_t  mField1D;         // +0x1d
    uint8_t  mField1E;         // +0x1e
    uint8_t  mField1F;         // +0x1f
    unsigned int mField20;     // +0x20
    uint8_t  mField24;         // +0x24
    uint8_t  mField25;         // +0x25
    uint8_t  pad26[0x02];      // +0x26..+0x27
    uint8_t  mField28;         // +0x28
    uint8_t  mField29;         // +0x29
    uint8_t  mField2A;         // +0x2a
    uint8_t  pad2B[0x2d];      // +0x2b..+0x57
    cSPUILayout* mpLayout;     // +0x58
    EA::UTFWin::IWindow* mpField5C; // +0x5c
    void*    mpField60;        // +0x60
    EA::UTFWin::IWindow* mpField64; // +0x64 (feed editor frame)
    uint8_t  pad68[0x08];      // +0x68..+0x6f
    void*    mpField70;        // +0x70
    uint8_t  pad74[0x0c];      // +0x74..+0x7f
    void*    mpField80;        // +0x80
    void*    mpField84;        // +0x84
    void*    mpField88;        // +0x88
    void*    mpField8c;        // +0x8c
    void*    mpField90;        // +0x90
    void*    mpField94;        // +0x94
    void*    mpField98;        // +0x98
    uint8_t  pad9c[0x08];      // +0x9c..+0xa3
    void*    mpFieldA4;        // +0xa4
    uint8_t  padA8[0x04];      // +0xa8..+0xab
    void*    mpFieldAC;        // +0xac
    uint8_t  padB0[0x04];      // +0xb0..+0xb3
    void*    mpFieldB4;        // +0xb4
    uint8_t  padB8[0x04];      // +0xb8..+0xbb
    void*    mpFieldBC;        // +0xbc
    void*    mpFieldC0;        // +0xc0
    SP::cSPUIFeedEdit* mpFieldC4; // +0xc4
    uint8_t  padC8[0x30];      // +0xc8..+0xf7
    unsigned int mFieldF8;     // +0xf8
    void*    mpFieldFC;        // +0xfc
    void*    mpField100;       // +0x100
    unsigned int mField104;    // +0x104
    uint8_t  pad108[0x10];     // +0x108..+0x117
    unsigned int mField118;    // +0x118
    void*    mpField11C;       // +0x11c
    void*    mpField120;       // +0x120
    unsigned int mField124;    // +0x124
    uint8_t  pad128[0x10];     // +0x128..+0x137
    unsigned int mField138;    // +0x138
    void*    mpField13C;       // +0x13c
    void*    mpField140;       // +0x140
    unsigned int mField144;    // +0x144
    uint8_t  pad148[0x34];     // +0x148..+0x17b
    void*    mpField17C;       // +0x17c
    void*    mpField180;       // +0x180
    void*    mpField184;       // +0x184
    void*    mpField188;       // +0x188
    unsigned int mField18C;    // +0x18c
    void*    mpField190;       // +0x190
    uint8_t  pad194[0x0c];     // +0x194..+0x19f
    void*    mpField1A0;       // +0x1a0
    void*    mpField1A4;       // +0x1a4
    void*    mpField1A8;       // +0x1a8
    uint8_t  pad1AC[0x04];     // +0x1ac..+0x1af
    void*    mpField1B0;       // +0x1b0
    void*    mpField1B4;       // +0x1b4
    uint8_t  pad1B8[0x04];     // +0x1b8..+0x1bb
    void*    mpField1BC;       // +0x1bc
    uint8_t  pad1C0[0x08];     // +0x1c0..+0x1c7
    uint8_t  mField1C8;        // +0x1c8
    uint8_t  pad1C9[0x47];     // +0x1c9..+0x20f
    void*    mpField210;       // +0x210
    uint8_t  pad214[0x04];     // +0x214..+0x217
    void*    mpField218;       // +0x218
    cSPUIAssetWebBrowser* mpField21C; // +0x21c
    cSPUIAssetWebBrowser* mpField220; // +0x220
    void*    mpField224;       // +0x224
    uint8_t  pad228[0x0c];     // +0x228..+0x233
    uint8_t  mField234;        // +0x234

    void LoadConfigFile(const cSPUIAssetBrowserLaunch& cfg, bool& flag); // 0x00645620
    void FUN_00649f60(EA::UTFWin::IWindow* param_2, char param_3); // 0x00649f60
    void Shutdown();                        // 0x0064a220 Shutdown
    void SetVisibility(int a, int b, int c);    // 0x0064a400 (declared)
    void SetVisibility(int a, int b, bool c);   // 0x0064a400 (the same function: its last parameter is a bool)
    void Update();                              // 0x0064ab20
};
// ---- items of slice s00649f60 end

// ---- items of slice s0064acd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g15da784, g15da788, g15da78c, g15da790;
struct Key_s0064_acd0 { uint32_t a, b, c; };
struct Key4 { uint32_t a, b, c, d; };
struct IRef_s0064_acd0  {
    virtual int AddRef();
    virtual int Release();
};
struct IRef2 { virtual void s0(); virtual int AddRef(); virtual int Release(); };
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void __cdecl operator delete(void* p);
#define S(n) virtual void s##n();
struct IMessageServer {
    S(0) S(1) S(2) S(3) S(4)
    virtual void Post(uint32_t id, void* data, int flag);                 // slot 5 (+0x14)
    virtual void Post4(uint32_t id, void* data, int a, int b);            // slot 6 (+0x18)
};
IMessageServer* __cdecl GetMessageServer_s0064_acd0();                               // 0x67dcc0
struct IObjectTemplateDB {
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9)
    S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17) S(18) S(19)
    S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29)
    virtual void SetBanned(Key_s0064_acd0* k, bool banned);                          // slot 30 (+0x78)
};
extern "C" IObjectTemplateDB* __cdecl ObjectTemplateDB_0067cb40() throw(...);                         // 0x67cb40
struct IApp {
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9) S(10) S(11) S(12) S(13)
    virtual int GetMode();                                                // slot 14 (+0x38)
};
int __cdecl FUN_00552300(void* key);
struct IBanObj {
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9) S(10) S(11) S(12) S(13) S(14) S(15)
    virtual Key_s0064_acd0* GetKey();                                                // slot 16 (+0x40)
    S(17) S(18) S(19) S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27)
    virtual bool IsOfficial();                                            // slot 28 (+0x70)
};
struct BanEntry {            // 0x14 bytes
    Key_s0064_acd0 key;
    uint32_t pad;
    IBanObj* obj;            // +0x10
};
struct BanMsg {
    uint32_t d[3];
    IRef_s0064_acd0* p;
    BanMsg(void* owner, Key_s0064_acd0* k, int flag);                                // 0x644a80
};
struct FeedMsg {
    uint32_t d[4];
    IRef_s0064_acd0* p;                 // +0x10
    uint8_t flagA;           // +0x14
    uint8_t flagB;           // +0x15
    void Init(uint32_t id);                                               // 0x666af0
    void InitFromAsset(void* asset);                                      // 0x666a60
};
struct CardBase {
    S(0)
    virtual void SetKey(Key_s0064_acd0* k);                                          // slot 1
    S(2) S(3) S(4) S(5) S(6) S(7) S(8)
    virtual uint32_t GetTypeID();                                         // slot 9 (+0x24)
    S(10)
    virtual bool IsAssetCard();                                           // slot 11 (+0x2c)
    uint32_t pad[3];
};
struct Card : CardBase, IRef_s0064_acd0 {};          // IRef subobject at +0x10
struct CardRef {
    Card* p;
    void Assign(Card* c);                                                 // 0x6428c0
};
typedef Card* (__cdecl *CardFactory)();
typedef Card* (__cdecl *CardWrapFn)(Card*);
struct ConfigTable {                                                      // `this` is the config id itself
    CardFactory GetFactory(uint32_t typeId);                              // 0x642c10
    CardWrapFn  GetWrapper(uint32_t kind);                                // 0x642c40
};
struct TimelineSporepediaCardData : Card {                                // 0x78 bytes (operator new size)
    TimelineSporepediaCardData();                                         // 0x642100
    uint32_t data[(0x78 - 0x14) / 4];
};
struct AssetHolder {                                                      // 8 bytes at stack
    uint32_t a, b;
    AssetHolder() { a = 0; b = 0; }
    void Set(CardRef* c);                                                 // 0x642930
    ~AssetHolder();                                                       // 0x644fc0
};
struct AssetHolder;
struct VecIter { void Finish_00645db0(AssetHolder* h); };                  // 0x645db0 (ret 4)
struct IPropList {
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8)
    virtual bool GetProperty(uint32_t id, EA::Variant** out);                   // slot 9 (+0x24)
};
struct FeedCategory {
};
struct FeedList {
    void SetHidden(bool b);                                               // 0x662a90
    FeedCategory* FindCategory(uint32_t id);                              // 0x662a40
    void FUN_00662ad0();
    void FUN_00662920(bool);  // 0x00662920
    void FUN_006629e0();  // 0x006629e0
    void FUN_00662750(int, int, char);  // 0x00662750
    void FUN_006628d0();  // 0x006628d0
};
void __cdecl GetPropertyKeyArray(IPropList* props, uint32_t id, int* count, Key_s0064_acd0** arr); // 0x6a0ae0
struct GridInner {
    void FUN_00661380(void* outVec);                                      // 0x661380
};
struct AssetGrid {
    uint8_t pad0[0xe0];
    GridInner* inner;                                                     // +0xe0
    uint8_t pad1[0x178 - 0xe4];
    uint32_t id178;                                                       // +0x178
    uint8_t pad2[0x1bb - 0x17c];
    uint8_t b1bb;                                                         // +0x1bb
    void UpdateAssets(void*, void*);  // 0x00654730
    void OnSelectCommit(void*, void*);  // 0x00654f50
};
struct AssetList { Key_s0064_acd0* begin; Key_s0064_acd0* end; Key_s0064_acd0* cap; };
struct FeedItem {
    uint8_t pad[0x178];
    uint32_t id178;
    void GetAssetList(Vec*);                                    // 0x668d90
};
struct WString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    WString& operator=(const WString& o);                                 // 0x57cb60
    void DeallocateSelf();                                                // 0x933960
};
struct LaunchData;
struct cRefCountedPtr {                                                   // body as in SPEditors/_at_00576140.cpp
    IRef2* mpObject;
    cRefCountedPtr& operator=(const cRefCountedPtr& x);                   // 0x5766e0
};
__declspec(noinline) inline cRefCountedPtr& cRefCountedPtr::operator=(const cRefCountedPtr& x)
{
    IRef2* p = x.mpObject;
    IRef2* old = mpObject;
    if (p != old) {
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}
namespace SP { namespace Pollen {
struct IRefObject { virtual int slot0(); virtual int AddRef(); virtual int Release(); };
struct RefObject {                                                        // body as in SPEditors/SPPollinatorTransactions.cpp
    IRefObject* mpObject;
    RefObject(IRefObject* p);                                             // 0x61df40
    ~RefObject() { if (mpObject) mpObject->Release(); }
    LaunchData* operator->() const { return (LaunchData*)mpObject; }
};
__declspec(noinline) inline RefObject::RefObject(IRefObject* p) : mpObject(p)
{
    if (p)
        p->AddRef();
}
}}
struct LaunchDataRef {
    LaunchData* p;
    LaunchDataRef() : p(0) {}
    LaunchDataRef(LaunchData* data);
    ~LaunchDataRef();
    LaunchDataRef& operator=(LaunchData* data);
    LaunchDataRef& operator=(const LaunchDataRef& x) { *(cRefCountedPtr*)this = *(const cRefCountedPtr*)&x; return *this; }
    LaunchData* operator->() const { return p; }
};
struct SubRef { IRef_s0064_acd0* p; };             // 0xac9480
struct LaunchData : IRef2 {
    uint32_t f04, f08;
    uint32_t f0c;                                                         // +0x0c
    Key_s0064_acd0 k10;                                                              // +0x10
    uint32_t f1c;
    uint32_t pad20;
    Key4 k24;                                                             // +0x24
    bool b34, b35, b36, b37, b38, b39, b3a, b3b, b3c, b3d, b3e, b3f;
    uint32_t pad40[4];
    WString str50;                                                        // +0x50
    uint32_t pad5c[2];
    bool b64, b65, b66, b67;
    uint32_t pad68;
    bool b6c, b6d, b6e, b6f;
    uint32_t pad70[5];
    Key_s0064_acd0 k84;                                                   // +0x84
    uint32_t f90;
    SubRef f94;
    LaunchDataRef f98;
    LaunchData();                                                         // 0x5a9080
};
inline LaunchDataRef::LaunchDataRef(LaunchData* data) : p(data)
{
    if (p)
        p->AddRef();
}
inline LaunchDataRef::~LaunchDataRef()
{
    if (p)
        p->Release();
}
inline LaunchDataRef& LaunchDataRef::operator=(LaunchData* data)
{
    LaunchData* old = p;
    if (data != old) {
        if (data)
            data->AddRef();
        p = data;
        if (old)
            old->Release();
    }
    return *this;
}
void __cdecl EditorLaunchEx(uint32_t id, Key_s0064_acd0* k, uint32_t a, uint32_t b, Key4 v, bool flag); // 0x5a94d0
struct IHandlerObj {
    S(0) S(1)
    virtual bool TryHandle(Key_s0064_acd0* k, int one);                              // slot 2 (+8)
};
struct HIter { void* node; HIter() {} HIter(const HIter& o) { node = o.node; } };
struct HMap {
    uint32_t pad;
    void** buckets;                                                       // +0x160 (this+4)
    uint32_t nBuckets;                                                    // +0x164
    HIter find(const uint32_t& key) const;                                // 0x645ed0
    IHandlerObj*& operator[](const uint32_t& key);                        // 0x646f40
};
struct IWin80 {
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9) S(10) S(11) S(12) S(13) S(14) S(15)
    S(16) S(17) S(18) S(19) S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29) S(30)
    virtual void Fade(int a, int b);                                      // slot 31 (+0x7c)
};
struct IWin5c {
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9) S(10) S(11) S(12) S(13) S(14) S(15)
    S(16) S(17) S(18) S(19) S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29) S(30)
    S(31) S(32) S(33) S(34) S(35) S(36) S(37) S(38) S(39) S(40) S(41) S(42) S(43) S(44) S(45)
    S(46) S(47) S(48) S(49) S(50) S(51) S(52) S(53) S(54) S(55) S(56) S(57)
    virtual void SetFocusChild(void* w);                                  // slot 58 (+0xe8)
};
struct Msg {                       // message passed to HandleMessage
    uint32_t pad0[4];
    uint32_t f10;                  // +0x10
    uint32_t f14;
    uint8_t  b18;
    uint8_t  pad19[3];
    uint32_t f1c, f20;
    Key_s0064_acd0      key;                  // +0x24
    uint8_t  b30, b31, b32, pad33;
    uint32_t f34, f38;
};
struct cSPUIAssetBrowser_s0064_acd0 {
    uint32_t vptr;                 // +0x00
    uint32_t pad04[6];             // +0x04
    uint8_t  b1c, b1d, b1e, b1f;   // +0x1c
    uint32_t f20;                  // +0x20
    uint16_t pad24;                // +0x24
    uint8_t  b26, b27;             // +0x26
    uint16_t pad28;                // +0x28
    uint8_t  b2a, b2b;             // +0x2a
    uint32_t pad2c[12];            // +0x2c
    IWin5c*  p5c;                  // +0x5c
    uint32_t pad60;
    IRef_s0064_acd0*    p64;                  // +0x64
    uint32_t pad68[6];
    IWin80*  p80;                  // +0x80
    uint32_t pad84[13];
    uint32_t cfgId;                // +0xb8
    AssetGrid* grid;               // +0xbc
    FeedList* feedList;            // +0xc0
    uint32_t padc4[2];
    BanEntry* banBegin;            // +0xcc
    BanEntry* banEnd;              // +0xd0
    uint32_t padd4[34];            // +0xd4
    HMap     handlers;             // +0x15c
    uint32_t pad168[11];
    IPropList* props;              // +0x194
    uint32_t pad198;
    uint32_t mField19C;            // +0x19c
    uint32_t f1a0, f1a4, f1a8;     // +0x1a0
    uint8_t  b1ac, b1ad, b1ae, b1af;
    LaunchDataRef f1b0;            // +0x1b0
    LaunchData* src1b4;            // +0x1b4
    uint32_t f1b8;                 // +0x1b8
    uint32_t f1bc;                 // +0x1bc
    uint32_t f1c0;                 // +0x1c0
    bool     b1c4, b1c5, b1c6, b1c7;
    uint32_t pad1c8[7];
    uint32_t f1e4, f1e8;           // +0x1e4
    uint8_t  b1ec, b1ed, b1ee, b1ef;
    uint32_t pad1f0[14];
    IRef_s0064_acd0*    p228;                 // +0x228
    uint32_t f22c;                 // +0x22c
    uint32_t pad230;
    uint8_t  b234, b235, b236, b237;
    uint32_t f238;                 // +0x238
    uint8_t  b23c, b23d, b23e, b23f;
    Key_s0064_acd0 k240;           // +0x240
    uint8_t  b24c;                 // +0x24c

    void ShowSporeGuide();  // 0x0064b6a0 (cSPUIAssetBrowser::ShowSporeGuide)
    void BanItem();  // 0x0064b4b0 (cSPUIAssetBrowser::BanItem)
    void HandleMessage(Msg* m);  // 0x0064b6b0 (cSPUIAssetBrowser::HandleMessage)
    void LaunchEditorEnd();  // 0x0064acd0 (cSPUIAssetBrowser::LaunchEditorEnd)
    void FUN_0064c280();                                                  // 0x64c280
};
struct ABSingleton {
    uint32_t FUN_00645cc0();
    uint32_t FUN_00645bf0();
};
struct BanVector {
    VecIter* Insert_00648ce0(const Key_s0064_acd0* key);                             // 0x648ce0 (ret 4; the holder argument stays pushed for Finish)
};
void __cdecl LaunchSporeGuide(uint32_t id);                               // 0x0064aba0
struct GameRoot { uint8_t pad[0x3c]; struct { uint8_t pad[0x118]; uint32_t f118; }* sub; };
static inline void FreeStr(WString& s) {
    if ((((char*)s.mpCapacity - (char*)s.mpBegin) & ~1) > 2 && s.mpBegin)
        operator delete[](s.mpBegin);
}
// ---- items of slice s0064acd0 end

// ---- items of slice s0064bc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AssetEntry {
    char pad[0x10];
    void* mpObject;
};
struct AssetEntryVector {
    AssetEntry* mpBegin;
    AssetEntry* mpEnd;
    AssetEntry* mpCapacity;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    AssetEntry& operator[](unsigned int n) { return mpBegin[n]; }
};
struct StopwatchData {
    uint32_t f00, f04, f08, f0c;
};
struct AssetKey {
    uint32_t mInstance;   // +0x00
    uint32_t mType;       // +0x04
    uint32_t mGroup;      // +0x08
};
struct EaHashIter {
    void* mpNode;         // +0x00 (buckets[count] means "not found")
    void* mpBucket;       // +0x04
    EaHashIter() {}       // user ctor: returned through a hidden pointer, as eastl's hashtable_iterator is
};
struct EaMap {
    void* mpAllocator;    // +0x00
    void** mpBuckets;     // +0x04
    uint32_t mBucketCount;// +0x08
    uint32_t mSize;       // +0x0c
    EaHashIter find(const uint32_t& key) const;  // 0x00645ed0
};
struct cSPUIAssetBrowserLayout {
    char pad00[0x14];
    void* mpAnimator;             // +0x14
    void* mpSomething18;          // +0x18
    unsigned char mActive;        // +0x1c
    char pad1d[2];
    unsigned char mField1f;       // +0x1f
    char pad20[0x1c];
    float mTimer;                 // +0x3c
    StopwatchData mStopwatch;     // +0x40
    char pad50[0xc];
    void* mpSomething5c;          // +0x5c
    char pad60[4];
    void* mpSomething64;          // +0x64
    char pad68[0x18];
    void* mpSomething80;          // +0x80
    void* mpSomething84;          // +0x84
    char pad88[0x30];
    void* mpSomethingB8;          // +0xb8
    void* mpSomethingBC;          // +0xbc
    void* mpSomethingC0;          // +0xc0
    char padC4[4];
    void* mpSomethingC8;          // +0xc8
    AssetEntryVector mEntries;    // +0xcc
    char padD8[0xc];
    AssetKey* mpVec2Begin;        // +0xe4 (key vector)
    AssetKey* mpVec2End;          // +0xe8
    AssetKey* mpVec2Cap;          // +0xec
    char padF0[0x68];
    void* mpSomething158;         // +0x158
    EaMap mMap;                   // +0x15c
    char pad16C[0x10];
    void* mpSomething17c;         // +0x17c
    char pad180[0x20];
    void* mpServer;               // +0x1a0
    void* mpHandler;              // +0x1a4
    uint32_t mMsgId;              // +0x1a8
    unsigned char mField1ac;      // +0x1ac
    char pad1AD[0x1a];
    unsigned char mField1c7;      // +0x1c7
    unsigned char mExpanded;      // +0x1c8
    char pad1C9[0x5f];
    void* mpSomething228;         // +0x228 (= handler's +0x224)
    char pad22C[4];
    int mState230;                // +0x230 (= handler's +0x22c)
    unsigned char mField234;      // +0x234
    char pad235[0x17];
    unsigned char mField24c;      // +0x24c
    char pad24D[1];
    unsigned char mField24e;      // +0x24e
};
typedef void (__fastcall *VCall_Int)(void*, int, int);
typedef void (__fastcall *VCall_IntInt)(void*, int, int, int);
typedef unsigned int (__fastcall *VCall_UInt)(void*);
typedef void (__fastcall *VCall_Ptr)(void*, int, void*);
static void** VTableOf(void* p) { return *(void***)p; }
void* __cdecl FUN_0067cab0(void);                                         // 0x0067cab0
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& value); };  // defined in SPGonzago/SPStarManager.cpp
struct SpVector {
    AssetKey* mpBegin;    // +0x00
    AssetKey* mpEnd;      // +0x04
    AssetKey* mpCap;      // +0x08
    __forceinline void DoInsertKey(AssetKey* pos, const AssetKey* value) {  // 0x004e3e10
        ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)pos, *(const EA::ResourceMan::Key*)value);
    }
    AssetKey* Erase(AssetKey* first, AssetKey* last);        // 0x0050f740
};
struct LocaleString {
    void* mpBegin;        // +0x00
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    void Dtor();                                             // 0x00530670
};
struct LocaleMsg2_s0064_bc50 {
    char pad[0x18];
    void Ctor(int arg);                                      // 0x00666a60
    void Dtor();                                             // 0x00644ff0
};
struct Feed {                                                // object at base+0x228
    char pad[0x50];
    void* mpName;         // +0x50
};
struct cSPUIAssetBrowserModalHandler {
    char pad00[0x3c];
    StopwatchData mStopwatch;     // +0x3c (= base +0x40)
    char pad4c[0x10c];
    EaMap mMap;                   // +0x158 (= base +0x15c)
    char pad168[0xbc];
    void* mpFeed;                 // +0x224 (= base +0x228)
    char pad228[4];
    int mModalState;              // +0x22c (= base +0x230)
    void OnModalWindowEnd(int unused, uint32_t messageId);   // 0x0064bcd0
};
inline SP::cSPUIAssetBrowser* BrowserOf(cSPUIAssetBrowserModalHandler* handler) {
    return (SP::cSPUIAssetBrowser*)((char*)handler - 4);
}
struct BrowserGlobals {
    char pad00[0x1f];
    unsigned char mField1f;   // +0x1f
    char pad20[0x3c];
    void* mpPanel;            // +0x5c
    char pad60[0x20];
    void* mpTarget;           // +0x80
};
struct MsgMgr { void* Find(uint32_t id, int one); };                    // 0x0045ae10
struct AchievementsSystem {
    void AutoTest(uint32_t id, int one);                               // 0x00676e90
};
struct cSPUIAssetVerbs {
    bool IsVerb(int verb);                     // 0x00656740
    void SetSelection(int a, int b, int c);    // 0x006571e0
    void Shutdown();                           // 0x006566f0
    void Init(void* parent);                   // 0x00656b80
};
struct Pollinator {
    void UnsubscribeToFeed(void* arg);         // 0x00610810
    void DeleteMyFeed(void* arg);              // 0x006106f0
};
struct AppRuntimeState { char pad[0x118]; int mField118; };
struct AppPropertyList { char pad[0x3c]; AppRuntimeState* mpState; };
extern "C" AchievementsSystem* __cdecl GetController_00675250() throw(...);             // 0x00675250
void  __cdecl RecordEvent2(uint32_t id, uint32_t value);          // 0x00435ed0
extern "C" Pollinator* __cdecl Pollinator_0067cb30() throw(...);                              // 0x0067cb30
typedef AssetKey* (__fastcall *VCall_Key)(void*);
typedef bool (__fastcall *VCall_Bool_Key)(void*, int, AssetKey*);
typedef bool (__fastcall *VCall_Bool_KeyInt)(void*, int, AssetKey*, int);
typedef void (__fastcall *VCall_Msg)(void*, int, uint32_t, void*, int);
__forceinline void AutoTestMessage(uint32_t id) {
    if (((AppPropertyList*)SP::sAppProperties)->mpState->mField118 == 0)
        GetController_00675250()->AutoTest(id, 1);
}
__declspec(noinline) void __fastcall sub_64c280(cSPUIAssetBrowserLayout* self);
// ---- items of slice s0064bc50 end

// ---- items of slice s006470b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_allocTag[];                       // 0x13f6b3c
extern char g_animTargetVtbl[];                 // 0x13f6400
extern char g_animTargetVtbl2[];                // 0x13f63fc
void* __cdecl operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0xf473a0
struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};
struct IRefCounted2 {
    virtual int AddRef();
    virtual int Release();
};
struct cISPLargeAssetView : IRefCounted2 {      // secondary interface living at +0xc of the concrete view
    virtual void Show(int server, int asset, int callerID, bool ready, bool flag);   // slot 2
    virtual void Hide();                                    // slot 3
};
struct LargeViewBase0 { virtual void Reserved(); int pad; };
struct LargeAssetView : IRefCounted, LargeViewBase0, cISPLargeAssetView {
    char pad[0xd0 - 0x14];
    LargeAssetView* __thiscall Construct(int n);   // 0x66cbd0 (returns this)
};
struct LargeViewMap {
    __forceinline cISPLargeAssetView*& operator[](const unsigned int& key) {  // 0x646f40
        return *(cISPLargeAssetView**)((MapFindInsert*)this)->FindOrInsert((unsigned int*)&key);
    }
};
struct WindowRect_s0064_78c0 {                  // EA::RectT<float> with a member-wise copy constructor
    float mLeft, mTop, mRight, mBottom;
    WindowRect_s0064_78c0(const WindowRect_s0064_78c0& other)
        : mLeft(other.mLeft), mTop(other.mTop), mRight(other.mRight), mBottom(other.mBottom) {}
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
    EA::Point2DT<float> Center() const {
        const float y = (mBottom + mTop) * 0.5f;
        return EA::Point2DT<float>((mRight + mLeft) * 0.5f, y);
    }
};
struct IWindowS {
    virtual int AddRef();
    virtual int Release();
    virtual void vpad2();
    virtual void vpad3();
    virtual IWindowS* GetParent();
    virtual void vpad5();
    virtual void vpad6();
    virtual void vpad7();
    virtual void vpad8();
    virtual void vpad9();
    virtual void vpad10();
    virtual void vpad11();
    virtual void vpad12();
    virtual void vpad13();
    virtual const WindowRect_s0064_78c0& GetArea();
    virtual void vpad15();
    virtual void vpad16();
    virtual void vpad17();
    virtual void vpad18();
    virtual void vpad19();
    virtual void vpad20();
    virtual void vpad21();
    virtual void vpad22();
    virtual void vpad23();
    virtual void vpad24();
    virtual void SetLocation(float x, float y);
    virtual void vpad26();
    virtual void vpad27();
    virtual void vpad28();
    virtual void vpad29();
    virtual void vpad30();
    virtual void SetFlag(int flag, bool on);
    virtual void vpad32();
    virtual void vpad33();
    virtual void vpad34();
    virtual void vpad35();
    virtual void vpad36();
    virtual void vpad37();
    virtual void vpad38();
    virtual void vpad39();
    virtual void vpad40();
    virtual void vpad41();
    virtual void vpad42();
    virtual void vpad43();
    virtual void vpad44();
    virtual void vpad45();
    virtual void vpad46();
    virtual void vpad47();
    virtual void vpad48();
    virtual EA::Point2DT<float> ToLocal(EA::Point2DT<float> point);
};
struct IAssetViewS {   // selected-asset object returned by FUN_00645300
    virtual void vpad0();
    virtual void vpad1();
    virtual void vpad2();
    virtual void vpad3();
    virtual void vpad4();
    virtual void vpad5();
    virtual void vpad6();
    virtual void vpad7();
    virtual void vpad8();
    virtual unsigned GetID();
    virtual void vpad10();
    virtual void vpad11();
    virtual void vpad12();
    virtual void vpad13();
    virtual void vpad14();
    virtual void vpad15();
    virtual void vpad16();
    virtual void vpad17();
    virtual void vpad18();
    virtual void vpad19();
    virtual void vpad20();
    virtual void vpad21();
    virtual void vpad22();
    virtual void vpad23();
    virtual bool IsReady();
};
struct AnimTarget {    // temporary animation target; its inlined dtor resets two vptrs and releases a window ref
    void* vtbl;
    int pad;
    void* vtbl2;
    IWindowS* pWin;
    char mState[0x70];   // timer, start and target values
    ~AnimTarget() { vtbl = g_animTargetVtbl; vtbl2 = g_animTargetVtbl2; if (pWin) pWin->Release(); }
};
struct cSPUIAnimator_s0064_70b0 {
};
struct IMessageServer_s0064_70b0 {
virtual void vpad0();
virtual void vpad1();
virtual void vpad2();
virtual void vpad3();
virtual void vpad4();
    virtual void PostMessage(unsigned id, int a, int b);                         // slot 5
};
struct IAudioSystem {
virtual void vpad0();
virtual void vpad1();
virtual void vpad2();
virtual void vpad3();
virtual void vpad4();
virtual void vpad5();
virtual void vpad6();
virtual void vpad7();
virtual int GetSetiHandle();
};
struct cSPUIAssetBrowser_s0064_70b0 {
    char pad0[0x14];
    cSPUIAnimator_s0064_70b0* mAnimator;                      // +0x14
    char pad1[0x24 - 0x18];
    bool mFlag24;                                  // +0x24
    char pad2[0x3c - 0x25];
    float mLargeCardHideTime;                      // +0x3c
    char pad3[0x84 - 0x40];
    EA::AutoRefCount<IWindowS> mWinLargeCardInputBlocker;           // +0x84
    char pad4[0x9c - 0x88];
    EA::AutoRefCount<IWindowS> mWinLargeCard;                       // +0x9c
    void* mpMsgServerHandle;                       // +0xa0
    char pad5[0x138 - 0xa4];
    LargeViewMap mLargeAssetViews;                 // +0x138 (retail layout)
    char pad6[0x158 - 0x13c];
    EA::AutoRefCount<cISPLargeAssetView> mCurrentLargeAssetView;           // +0x158
    char pad7[0x1a8 - 0x15c];
    int mCallerID;                                 // +0x1a8
    char pad8[0x23d - 0x1ac];
    bool mFlag23d;                                 // +0x23d
    void __thiscall CreateLargeAssetViews();
    void __thiscall SetLargeCardVisibililty(bool visible, const float* rect, bool immediate);  // 0x006478c0 (cSPUIAssetBrowser::SetLargeCardVisibililty)
    __forceinline IAssetViewS* GetSelectedAsset() { return (IAssetViewS*)((SP::cSPUIAssetBrowser*)this)->Get_10(); }    // 0x645300
};
extern "C" IAudioSystem* __cdecl GetSystemAT() throw(...);               // EA::Audio::GetSystemAT (0xa206f0)
namespace SPUIHelpers { float GetElapsedSeconds(); }                     // 0x00805080
AnimTarget __cdecl CreatePositionTarget(IWindowS* win, EA::Point2DT<float> position, float start, float duration, int type);   // 0x007f80d0
AnimTarget __cdecl CreateShadeAlphaTarget(IWindowS* win, int alpha, float start, float duration, int type);                    // 0x007f8290
AnimTarget __cdecl CreateScaleTarget(IWindowS* win, float scale, float start, float duration, int type);                       // 0x007f81d0
void SetWindowScaleXY(UIWindowInterface* w, float sx, float sy);                                         // 0x808190
__forceinline void SetScale(IWindowS* win, float sx, float sy) { SetWindowScaleXY((UIWindowInterface*)win, sx, sy); }
#define ASSIGN(k) { \
        unsigned int key = (k); \
        cISPLargeAssetView*& slot = mLargeAssetViews[key]; \
        cISPLargeAssetView* old = slot; \
        if (p != old) { if (p) p->AddRef(); slot = p; if (old) old->Release(); } }
#define NEXT_P() { LargeAssetView* t = view; p = t ? static_cast<cISPLargeAssetView*>(t) : 0; }
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
extern "C" const float g_13f9428;   // 0.001f
// ---- items of slice s006470b0 end

// ---- items of slice s00643b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Q4 { uint32_t a, b, c, d; };
extern Q4 g15da784_s0064_3b50, g15da7c4;
struct PropOwner { char pad[0x3c]; struct { char pad[0x118]; int flag; }* inner; };
struct EditorLaunchData { EditorLaunchData* ctor(); };
struct SlotCall { virtual void s0(); virtual void s1(); };
#define OF(T, off) (*(T*)((char*)o + (off)))
struct Msg910 { Key3 k; uint8_t flag; uint8_t pad[3]; Key3 out; };
extern Key3 g1525858, g1525864, g1525870, g152587c, g15258ac;
void Dlg809db0(void* a, const Key3* k);
struct HubD {
    void Fn990();
    void Fn_a40();
};
struct RCBase { virtual void v0(); virtual void v1(); virtual void v2(); };
struct LocaleMsg {
    uint32_t vt0, vt1, f8; RCBase* owner; Key3 key; uint8_t b;
    LocaleMsg(RCBase* o, const Key3* k, uint8_t bb);
    void Dtor();
};
// ---- items of slice s00643b50 end

// ---- items of slice s00647f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Primary {
    virtual void p0();
    uint8_t pad[0xc];
};
struct IRef2_s0064_7f40 {
    virtual void AddRef();
    virtual void Release();
};
struct RefObj : Primary, IRef2_s0064_7f40 {};
struct AutoRefObj {
    RefObj* p;
    AutoRefObj() : p(0) {}
    ~AutoRefObj() { if (p) p->Release(); }
};
struct AutoRef {
    IRef2_s0064_7f40* p;
    ~AutoRef() { if (p) p->Release(); }
};
struct Entry14 {
    uint32_t f00, f04, f08;
    AutoRef  h0c;   // +0xc  (primary base)
    AutoRefObj h10; // +0x10 (secondary base)
    void Construct(const Entry14& v);      // 0x645390: copy whole element
    void AssignHandles(const Entry14& v);  // 0x645db0: assign the two handles (this=&h0c)
};
inline bool EntryLess(const Entry14& a, const Entry14& b)
{
    if (a.f00 == b.f00) {
        if (a.f08 == b.f08)
            return a.f04 < b.f04;
        return a.f08 < b.f08;
    }
    return a.f00 < b.f00;
}
struct Key12 { uint32_t a, b, c; };
struct GridVec {
    Entry14* mpBegin;
    Entry14* mpEnd;
    Entry14* mpCapacity;
    uint32_t mFieldC;    // +0xc
    uint32_t mField10;   // +0x10
    uint8_t  mField14;   // +0x14

    Entry14* EraseAt(Entry14* pos);   // 0x648af0
    Entry14* Insert(Entry14* pos, const Entry14& v); // 0x648b40
    void InsertAt(Entry14* pos, const Entry14& v);   // 0x6485e0 (declared)
    Entry14* InsertSorted(Entry14* pos, const Entry14& v); // 0x648c60 (declared)
    Entry14* FindOrInsert(const Key12& k);           // 0x648ce0
    void ClearAssetViews();                          // 0x648aa0
    void DoInsertValuesEnd(Entry14* pos, unsigned int n, const Entry14& v); // 0x6483d0
};
// @ 0x00646030
extern "C" __declspec(noinline) Entry14* __cdecl FUN_00646030(Entry14* first, Entry14* last, const Key12* key, uint8_t flag)
{
  int n = (int)(last - first);
  while (n > 0) {
    const int half = n >> 1;
    Entry14* const middle = first + half;
    if (EntryLess(*middle, *(const Entry14*)key)) {
      first = middle + 1;
      n -= half + 1;
    } else {
      n = half;
    }
  }
  return first;
}
struct GridOps {
    void DestroyRange(Entry14* first, Entry14* last);  // 0x645ff0 (this = GridVec)
    void Sift(Entry14* first, Entry14* last);          // 0x648380 (this = GridVec)
};
typedef void (__thiscall *Fn_v0)(void*);
struct cSPUIAssetGrid {
    void Dtor();       // @ 0x00647f40
    void* Ctor();      // @ 0x00648730
};
// ---- items of slice s00647f40 end

// ---- items of slice s00648d90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define SV(n) virtual void v##n();
struct IObj;
struct IBanObj_s0064_8d90;
struct ViewSub;
struct IViewRef;
struct HeldRefs_s0064_8d90;
struct Elem_s0064_8d90 {
  uint32_t  key0;     // +0x00
  uint32_t  key1;     // +0x04
  uint32_t  key2;     // +0x08
  IViewRef* mpView;   // +0x0c
  IBanObj_s0064_8d90*  mpObj;    // +0x10
  IViewRef* GetView() const { return mpView; }
  IBanObj_s0064_8d90* GetAsset() const { return mpObj; }
};
struct Key3_s0064_8d90 {
  uint32_t a, b, c;
  Key3_s0064_8d90() {}
  Key3_s0064_8d90(const Key3_s0064_8d90& x) : a(x.a), b(x.b), c(x.c) {}
  Key3_s0064_8d90& operator=(const Key3_s0064_8d90& x) { a = x.a; b = x.b; c = x.c; return *this; }
  bool IsValid() const { return a || b || c; }
};
struct IObj {
  virtual int AddRef();
  virtual int Release();
};
struct IViewRef {
  virtual int AddRef();                 // slot 0
  virtual int Release();                // slot 1
  SV(2) SV(3) SV(4) SV(5) SV(6) SV(7) SV(8) SV(9) SV(10)
  SV(11) SV(12) SV(13) SV(14) SV(15) SV(16) SV(17) SV(18) SV(19) SV(20)
  SV(21) SV(22) SV(23) SV(24) SV(25) SV(26) SV(27) SV(28) SV(29) SV(30)
  SV(31) SV(32) SV(33) SV(34) SV(35) SV(36) SV(37) SV(38) SV(39) SV(40)
  SV(41) SV(42) SV(43) SV(44) SV(45) SV(46) SV(47) SV(48) SV(49)
  void SetFirstUpdate(int v);           // 0x00657930
};
struct ViewSubRC {                      // the reference-counted part of a view's sub object (at +0x10)
  virtual int AddRef();
  virtual int Release();
};
struct ViewSub {
  SV(0) SV(1) SV(2) SV(3) SV(4) SV(5) SV(6) SV(7) SV(8)
  virtual uint32_t GetTypeID();         // slot 9  (vtable+0x24)
  SV(10) SV(11) SV(12) SV(13) SV(14) SV(15)
  virtual Key3_s0064_8d90*    GetKey();            // slot 16 (vtable+0x40)
  uint32_t pad04[3];
};
struct ViewSubFull : ViewSub, ViewSubRC {};   // ViewSubRC sits at +0x10
struct IBanObj_s0064_8d90 {
  SV(0) SV(1) SV(2) SV(3) SV(4) SV(5) SV(6) SV(7) SV(8) SV(9) SV(10)
  SV(11) SV(12) SV(13) SV(14) SV(15)
  virtual Key3_s0064_8d90* GetKey();               // slot 16
};
struct GridOps;
struct GridVec;
struct AssetRange_s0064_8d90 { Elem_s0064_8d90* first; Elem_s0064_8d90* second; };
inline bool KeyLess(const Key3_s0064_8d90& a, const Key3_s0064_8d90& b)
{
  if (a.a == b.a) {
    if (a.c == b.c)
      return a.b < b.b;
    return a.c < b.c;
  }
  return a.a < b.a;
}
struct Vec14_s0064_8d90 {       // the vector that a vector_map keeps its entries in
  Elem_s0064_8d90* mpBegin;     // +0x00
  Elem_s0064_8d90* mpEnd;       // +0x04
  Elem_s0064_8d90* mpCapacity;  // +0x08
  uint32_t mAllocator[2];       // +0x0c
  Vec14_s0064_8d90(const Vec14_s0064_8d90& src);           // 0x00646c90 (ret 4)
  ~Vec14_s0064_8d90()
  {
    DestroyRange(mpBegin, mpEnd);
    DoFree(mpBegin);
  }
  Elem_s0064_8d90* begin() { return mpBegin; }
  Elem_s0064_8d90* end() { return mpEnd; }
  const Elem_s0064_8d90* begin() const { return mpBegin; }
  const Elem_s0064_8d90* end() const { return mpEnd; }
  uint32_t size() const { return (uint32_t)(end() - begin()); }
  Elem_s0064_8d90& operator[](uint32_t i) { return *(begin() + i); }
  void DestroyRange(Elem_s0064_8d90* first, Elem_s0064_8d90* last) { ((GridOps*)this)->DestroyRange((Entry14*)first, (Entry14*)last); }
  void erase(Elem_s0064_8d90* first, Elem_s0064_8d90* last)
  {
    Elem_s0064_8d90* const position = (Elem_s0064_8d90*)cSPUIAssetBrowser::FUN_00646140((Elem*)last, (Elem*)mpEnd, (Elem*)first);
    DestroyRange(position, mpEnd);
    mpEnd -= last - first;
  }
  static void DoFree(Elem_s0064_8d90* p)
  {
    if (p)
      operator delete[](p);
  }
  void erase(Elem_s0064_8d90* position) { ((GridVec*)this)->EraseAt((Entry14*)position); }
  void reserve(uint32_t n) { ((Vec14*)this)->reserve(n); }
  void clear() { erase(begin(), end()); }
  void swap(Vec14_s0064_8d90& x)
  {
    Swap(mpBegin, x.mpBegin);
    Swap(mpEnd, x.mpEnd);
    Swap(mpCapacity, x.mpCapacity);
  }
  static void Swap(Elem_s0064_8d90*& a, Elem_s0064_8d90*& b) { Elem_s0064_8d90* const t = a; a = b; b = t; }
  void set_capacity(uint32_t n = 0xffffffff)
  {
    if (n == 0xffffffff || n <= size()) {
      if (n < size())
        ((GridVec_s0064_7f40*)this)->GrowTo(n);
      Vec14_s0064_8d90 temp(*this);
      swap(temp);
    } else {
      reserve(n);
    }
  }
};
// 0x00646c90 (this copy is not verified against retail)
__declspec(noinline) Vec14_s0064_8d90::Vec14_s0064_8d90(const Vec14_s0064_8d90& src)
{
  const uint32_t n = (uint32_t)(src.mpEnd - src.mpBegin);
  mpBegin = n ? (Elem_s0064_8d90*)operator new[](n * sizeof(Elem_s0064_8d90), "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
  mpEnd = mpBegin;
  mpCapacity = mpBegin + n;
  mpEnd = (Elem_s0064_8d90*)UninitCopy_00645450((Ent20*)src.mpBegin, (Ent20*)src.mpEnd, (Ent20*)mpBegin);
}
struct AssetMap_s0064_8d90 : Vec14_s0064_8d90 {
  uint32_t mCompare;            // +0x14
  Elem_s0064_8d90* lower_bound(const Key3_s0064_8d90& key)
  {
    return (Elem_s0064_8d90*)FUN_00646030((Entry14*)begin(), (Entry14*)mpEnd, (const Key12*)&key, *(uint8_t*)&mCompare);
  }
  AssetRange_s0064_8d90 equal_range(const Key3_s0064_8d90& key)
  {
    Elem_s0064_8d90* const lower = lower_bound(key);
    AssetRange_s0064_8d90 range;
    range.first = lower;
    range.second = lower;
    if (lower != end() && !KeyLess(key, *(const Key3_s0064_8d90*)lower))
      range.second = lower + 1;
    return range;
  }
  using Vec14_s0064_8d90::operator[];
  HeldRefs_s0064_8d90& operator[](const Key3_s0064_8d90& key) { return *(HeldRefs_s0064_8d90*)((GridVec*)this)->FindOrInsert(*(const Key12*)&key); }
  Elem_s0064_8d90* find(const Key3_s0064_8d90& key)
  {
    const AssetRange_s0064_8d90 range = equal_range(key);
    return range.first != range.second ? range.first : end();
  }
};
template <class T>
struct HeldRef_s0064_8d90 {     // intrusive pointer
  T* mpObject;
  T* get() const { return mpObject; }
  HeldRef_s0064_8d90() : mpObject(0) {}
  ~HeldRef_s0064_8d90() { if (get()) get()->Release(); }
  void Set(T* p) { if (p) { p->AddRef(); mpObject = p; } }
};
struct HeldRefs_s0064_8d90 {
  HeldRef_s0064_8d90<IViewRef>    mpView;
  HeldRef_s0064_8d90<ViewSubFull> mpSub;
  HeldRefs_s0064_8d90& operator=(const HeldRefs_s0064_8d90& other);   // 0x00645db0
};
// @ 0x00645db0 ??4HeldRefs_s0064_8d90@@QAEAAU0@ABU0@@Z
__declspec(noinline) HeldRefs_s0064_8d90& HeldRefs_s0064_8d90::operator=(const HeldRefs_s0064_8d90& other)
{
  IViewRef* view = other.mpView.mpObject;
  IViewRef* oldView = mpView.mpObject;
  if (view != oldView) {
    if (view) view->AddRef();
    mpView.mpObject = view;
    if (oldView) oldView->Release();
  }
  ViewSubFull* sub = other.mpSub.mpObject;
  ViewSubFull* oldSub = mpSub.mpObject;
  if (sub != oldSub) {
    if (sub) static_cast<ViewSubRC*>(sub)->AddRef();
    mpSub.mpObject = sub;
    if (oldSub) static_cast<ViewSubRC*>(oldSub)->Release();
  }
  return *this;
}
struct KeyVec_s0064_8d90 {
  IBanObj_s0064_8d90** mpBegin;
  IBanObj_s0064_8d90** mpEnd;
  IBanObj_s0064_8d90** mpCapacity;
  uint32_t mAllocator[2];
  KeyVec_s0064_8d90() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  static void DoFree(IBanObj_s0064_8d90** p)
  {
    if (p && ((uint32_t*)p)[-1])
      operator delete[](p);
  }
  ~KeyVec_s0064_8d90() { DoFree(mpBegin); }
  typedef IBanObj_s0064_8d90** iterator;
  IBanObj_s0064_8d90** begin() const { return mpBegin; }
  IBanObj_s0064_8d90** end() const { return mpEnd; }
  bool empty() const { return begin() == end(); }
  void reserve(uint32_t n);                                                                 // 0x00646c00
  void DoInsertValue(IBanObj_s0064_8d90** position, IBanObj_s0064_8d90* const& value);      // 0x00630b30
  void push_back(IBanObj_s0064_8d90* const& value)
  {
    if (mpEnd < mpCapacity) {
      IBanObj_s0064_8d90** p = mpEnd++;
      new (p) (IBanObj_s0064_8d90*)(value);
    } else {
      DoInsertValue(mpEnd, value);
    }
  }
};
// 0x00646c00 (this copy is not verified against retail)
__declspec(noinline) void KeyVec_s0064_8d90::reserve(uint32_t n)
{
  if (n > (uint32_t)(mpCapacity - mpBegin)) {
    IBanObj_s0064_8d90** const pNewData = n ? (IBanObj_s0064_8d90**)operator new[](n * sizeof(IBanObj_s0064_8d90*), "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    memcpy(pNewData, mpBegin, (char*)mpEnd - (char*)mpBegin);
    if (mpBegin && ((uint32_t*)mpBegin)[-1])
      operator delete[](mpBegin);
    const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewData + nPrevSize;
    mpCapacity = pNewData + n;
  }
}
// 0x00630b30: every pointer vector's insert is folded onto it (this copy is not verified against retail)
__declspec(noinline) void KeyVec_s0064_8d90::DoInsertValue(IBanObj_s0064_8d90** position, IBanObj_s0064_8d90* const& value) {
  if (mpEnd != mpCapacity) {
    IBanObj_s0064_8d90* const* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    if (mpEnd)
      *mpEnd = *(mpEnd - 1);
    memmove(mpEnd - (mpEnd - 1 - position), position, (char*)(mpEnd - 1) - (char*)position);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
    const unsigned int nNewSize = nPrevSize ? nPrevSize * 2 : 1;
    IBanObj_s0064_8d90** const pNewData = nNewSize ? (IBanObj_s0064_8d90**)operator new[](nNewSize * sizeof(IBanObj_s0064_8d90*), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    IBanObj_s0064_8d90** pNewEnd = (IBanObj_s0064_8d90**)memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin) + (position - mpBegin);
    if (pNewEnd)
      *pNewEnd = value;
    ++pNewEnd;
    pNewEnd = (IBanObj_s0064_8d90**)memcpy(pNewEnd, position, (char*)mpEnd - (char*)position) + (mpEnd - position);
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
struct AssetVerbParams_s0064_8d90 {   // the Params the asset verbs panel is updated with
  AssetVerbParams_s0064_8d90();                      // 0x006563c0 (ret 0)
  uint32_t f0;
  bool     b4, b5, b6, pad7;
  uint32_t f8;
  bool     bc;
};
struct AssetVerbPanel_s0064_8d90 {
  void UpdateItem_006571e0(bool show, const AssetVerbParams_s0064_8d90* p, void* item);              // 0x006571e0 (ret 12)
  void UpdateItems_00656c70(bool show, const AssetVerbParams_s0064_8d90* p, KeyVec_s0064_8d90* keys); // 0x00656c70 (ret 12)
};
struct FilterMsg {
  uint32_t  pad0[3];
  IViewRef* mpView;  // +0x0c
  bool     b10;     // +0x10
  uint8_t   pad11[3];
  const float* mpRect; // +0x14
  bool     b18;     // +0x18
  bool     b19;     // +0x19
  uint8_t   pad1a[2];
};
struct GridEntry {                      // what the grid hands back for an index
  uint32_t k0, k1, k2, pad0c;
  IViewRef* mpView;                     // +0x10
  const Key3_s0064_8d90& GetKey() const { return *(const Key3_s0064_8d90*)this; }
};
struct AssetGrid_s0064_8d90 {
};
struct HandlerMap {
};
struct ViewBody;
struct cSPUIAssetBrowserR {
  uint8_t  pad00[0x20];
  uint32_t f20;             // +0x20
  bool     b24;             // +0x24
  uint8_t  pad25[0x2a - 0x25];
  bool     b2a;             // +0x2a
  uint8_t  pad2b[0xbc - 0x2b];
  AssetGrid_s0064_8d90* mpGrid;        // +0xbc
  uint8_t  padc0[0xc8 - 0xc0];
  AssetVerbPanel_s0064_8d90* mpCallerData;    // +0xc8
  AssetMap_s0064_8d90 mBan;            // +0xcc
  uint8_t  padf8b[0x138 - 0xe4];
  HandlerMap mHandlers;     // +0x138
  uint8_t  pad13c[0x1a8 - 0x13c];
  uint32_t f1a8;            // +0x1a8
  uint8_t  pad1ac[0x236 - 0x1ac];
  bool     b236;            // +0x236
  uint8_t  pad237[0x23d - 0x237];
  bool     b23d;            // +0x23d

  void ShowLargeCardFrom(UIWindowInterface* window);
  void FilterGridEntries(FilterMsg* msg);                      // 0x00648d90
  AssetGrid_s0064_8d90* GetGrid() const { return mpGrid; }
  AssetVerbPanel_s0064_8d90* GetVerbPanel() const { return mpCallerData; }
  SP::cSPUIAssetGrid_s0064_eb60* AssetGrid() const { return (SP::cSPUIAssetGrid_s0064_eb60*)mpGrid; }
  bool HasHandler(uint32_t typeID) { return *((MapFindInsert*)&mHandlers)->FindOrInsert(&typeID) != 0; }
};
struct ViewBody {
  uint8_t  pad00[0x24];
  IObj*    mp24;   // +0x24
  IObj*    mp28;   // +0x28
  uint8_t  pad2c[0x90 - 0x2c];
  ViewSubFull* mp90;   // +0x90
  ViewSubFull* GetAsset() const { return mp90; }
  IObj* GetWindow() const { return mp28; }
};
inline ViewBody* Body(IViewRef* view) { return (ViewBody*)view; }
inline bool HasAsset(IViewRef* view) { return view && Body(view)->GetAsset(); }
// Opens the large card from the area of a window, or without an origin when there is none.
__forceinline void cSPUIAssetBrowserR::ShowLargeCardFrom(UIWindowInterface* window)
{
  if (window) {
    float area[4];
    ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(true, (const float*)ComputeWindowScreenRect((WindowAreaVec4*)area, window), false);
  } else {
    ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(true, 0, false);
  }
}
// ---- items of slice s00648d90 end

// ---- items of slice s0064c8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VPAD4(p)  virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define VPAD8(p)  VPAD4(p##a) VPAD4(p##b)
#define VPAD16(p) VPAD8(p##c) VPAD8(p##d)
#define VPAD32(p) VPAD16(p##e) VPAD16(p##f)
struct ResourceKey_s0064_c8e0 {
    uint32_t instance, type, group;
};
struct IVisibleObject {                 // windows / views / large asset views
VPAD16(a) VPAD8(b) VPAD4(c) virtual void v1c();
virtual void v1d();
virtual void v1e();
    virtual void SetVisible(bool visible, bool animate);       // +0x7c
};
struct IAssetDataList {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d)
    virtual IVisibleObject* FindView(uint32_t id, bool create);  // +0xf0
};
struct IAuthManager {
VPAD8(a) virtual void v20();
virtual bool IsLoggedIn();
};
struct IMessageServer_s0064_c8e0 {
    VPAD4(a) virtual void v10();
    virtual void MessageSend(uint32_t messageID, void* pMessage, void* pHandler);  // +0x14
};
struct IGameModeManager {
VPAD8(a) VPAD4(b) virtual void v30();
virtual void v34();
    virtual uint32_t GetActiveModeID();                          // +0x38
};
struct Viewport { int x, y; };
struct IRenderView {
VPAD32(a) VPAD16(b) virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
    virtual void GetViewport(Viewport* pRect);                        // +0xd8
};
struct ICameraManager {
VPAD16(a) VPAD4(b) virtual void v14();
virtual void v15();
virtual void v16();
    virtual void SetMode(int a, int b);                          // +0x5c
};
struct IKeySource {
    VPAD16(a) virtual const ResourceKey_s0064_c8e0* GetKey();               // +0x40
};
struct IUpdatable {
VPAD8(a) virtual void v20();
virtual void Update();
};
struct ITypedObject {
    VPAD4(a) virtual uint32_t GetType();                         // +0x10
};
struct IBoolQuery {
    VPAD4(a) virtual bool IsActive();                            // +0x10
};
struct cCaptureJob {
    void Capture(Viewport* pViewport);                                // 0x0076dee0
};
struct cSPUILayoutCollection {
};
struct SporeGuideState {
    uint32_t pad0[7];
    bool mbVisible;                                              // +0x1c
};
struct AppProperties {
    uint32_t pad0[15];
    struct Inner { uint32_t pad[0x118 / 4]; uint32_t mValue; }* mpInner;   // +0x3c
};
struct cSPUIFeedListItem {
    uint32_t pad0[0x128 / 4];
    const wchar_t* mWebURL;          // +0x128
    const wchar_t* mSporeGuidePage;  // +0x12c
    uint32_t pad130;
    uint32_t mFeedArg;               // +0x134
    uint32_t pad138[6];
    uint32_t mFeedID;                // +0x150
    uint32_t mConfigID;              // +0x154
    uint32_t pad158[8];
    uint32_t mItemType;              // +0x178
    uint32_t mItemID;                // +0x17c

};
struct cSPUIFeedList {
    void ReloadCallback(void*, int, int, void*);  // 0x00663860
    cSPUIFeedListItem* FindItem(uint32_t id);                    // 0x00662960
    cSPUIFeedListItem* FindItemByIndex(uint32_t id);             // 0x006629a0
    void FUN_006634d0();  // 0x006634d0
};
struct cSPUIFeedEdit {
    void SetEditActive(bool active);                             // 0x0065d9f0
    void OnEvent(void* pMsg);                                    // 0x0065dd30
    void Shutdown();                                             // 0x0065ca10
};
struct cSPUIAssetWebBrowser {
    void SetActive(bool active);                                 // 0x0065b2a0
    void FUN_0065b510();                                            // 0x0065b510
    bool Init(void* parent, void* content);                      // 0x0065bac0
};
void operator delete[](void* p);                                 // 0x00f47380
struct InsertResult_s0064_c8e0 { uint32_t* it; bool inserted; InsertResult_s0064_c8e0() {} };
struct IDSet {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    IDSet() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IDSet() { if (mpBegin) delete[] (char*)mpBegin; }
    void reserve(uint32_t n);                                    // 0x00565f50
    InsertResult_s0064_c8e0 insert(const uint32_t& value);                  // 0x00554020
};
struct FeedEntry {                  // 0x34 bytes
    uint32_t mID;
    uint32_t pad[12];
};
struct FeedEntryVector {
    FeedEntry* mpBegin;
    FeedEntry* mpEnd;
    FeedEntry* mpCapacity;
    FeedEntryVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~FeedEntryVector();                                          // 0x00647080
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct AssetList_s0064_c8e0 {                   // 12 bytes, dtor 0x007a41a0
    uint32_t mpBegin, mpEnd, mpCapacity;
    AssetList_s0064_c8e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~AssetList_s0064_c8e0();                                                // 0x007a41a0
};
struct cAssetFilterPreview {
    void SetFeedFilter(IDSet* pIDs);                             // 0x00661380
};
struct cSPUIAssetGrid_s0064_c8e0 {
    uint32_t pad0[0xe0 / 4];
    cAssetFilterPreview* mpFilterPreview;                        // +0xe0
    uint32_t pade4[(0x1e4 - 0xe4) / 4];
    bool mbIsEditorGrid;                                         // +0x1e4

};
struct ConfigMapIterator { void* mpNode; ConfigMapIterator() {} };
struct ConfigMap {                   // eastl::map<ResourceKey, ...>
    uint32_t mCompare;
    uint32_t mAnchor[5];
    ConfigMapIterator find(const ResourceKey_s0064_c8e0& key);              // 0x00a21dc0
};
struct QueryKey {                    // ResourceKey + extra flag, 16 bytes
    ResourceKey_s0064_c8e0 key;
    uint32_t flags;
};
struct cBrowserConfig {
    uint32_t pad0[0x48 / 4];
    ConfigMap mConfigs;                                          // +0x48
    void SetQuery(const QueryKey* q, char flags);                 // 0x00643f70
    void SetQueryKey(const ResourceKey_s0064_c8e0* key);                    // 0x006435e0
    void SetAssets(AssetList_s0064_c8e0* list, int flags);                  // 0x00644550
};
struct BrowserMessage {              // id 0xb3d53f95
    uint32_t pad0[3];
    uint32_t mFeedItemID;            // +0x0c
    cSPUIFeedListItem* mpItem;       // +0x10
    bool mbByIndex;                  // +0x14
    bool mbForceReset;               // +0x15
    uint16_t pad16;
    explicit BrowserMessage(uint32_t feedItemID);               // 0x00666af0
    explicit BrowserMessage(cSPUIFeedListItem* item);           // 0x00666a60
    ~BrowserMessage();                                          // 0x00644ff0
};
template<typename T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p);                              // 0x00b5f950
    T* get() const { return mpObject; }
};
struct cRefFeedListItem : cSPUIFeedListItem {};
struct RefItem { virtual void AddRef(); virtual void Release(); };
struct SelectItemMessage {           // id 0x3b60b3ad, 0x20 bytes
    uint32_t pad0[3];
    AutoRefCount<RefItem> mpItem;    // +0x0c
    ResourceKey_s0064_c8e0 mKey;                // +0x10
    bool mbHasQueryFlags;            // +0x1c
    uint8_t pad1d;
    uint16_t pad1e;
    SelectItemMessage(cSPUIFeedListItem* item, const ResourceKey_s0064_c8e0* key, int flags);   // 0x00644a80
    ~SelectItemMessage();                                       // 0x00644af0
};
struct AssetPollinatedMessage {      // id 0x068cd252
    bool mbSuccess;                  // +0x00
    uint8_t pad1[3];
    ResourceKey_s0064_c8e0 mKey;                // +0x04
};
struct DialogResultMessage {         // id 0x1dd7bda9
    int mResult;
    ITypedObject* mpDialog;
};
struct EventMessage {                // id 0x54495773
    uint8_t pad0[0x33];
    uint8_t mBrowserIndex;           // +0x33
};
struct IHandlerBase { virtual void h0(); };
class cSPUIAssetBrowser_s0064_c8e0 : public IHandlerBase, public IModalWindowCallback {
public:
    uint32_t pad04;                          // retail: vtable of the IModalWindowCallback base (ours is empty)
    uint32_t pad08[5];
    bool mIsVisible;                         // +0x1c
    uint8_t pad1d[0xc];
    uint8_t mBrowserIndex;                   // +0x29
    bool mbIsForEditor;                      // +0x2a
    uint8_t pad2b[0x15];
    uint32_t mCardWindows[4];                // +0x40
    uint32_t pad50[5];
    IAssetDataList* mpAssetListData;         // +0x64
    uint32_t pad68[10];
    IVisibleObject* mpLargeViewA;            // +0x90
    IVisibleObject* mpLargeViewB;            // +0x94
    IVisibleObject* mpSporeGuideView;        // +0x98
    uint32_t pad9c[7];
    cBrowserConfig* mpConfig;                // +0xb8
    cSPUIAssetGrid_s0064_c8e0* mpAssetGrid;             // +0xbc
    cSPUIFeedList* mpFeedList;               // +0xc0
    cSPUIFeedEdit* mpFeedEditor;             // +0xc4
    uint32_t padc8;
    uint8_t* mSelectionBegin;                // +0xcc  (vector of 20-byte entries)
    uint8_t* mSelectionEnd;                  // +0xd0
    uint32_t padd4[0x21];
    IBoolQuery* mpFilterPanel;               // +0x158
    uint32_t pad15c[8];
    uint32_t mCallToAction;                  // +0x17c
    uint32_t pad180[0x12];
    bool mbLockSelection;                    // +0x1c8
    uint8_t pad1c9[0x17];
    uint32_t mPendingButton;                 // +0x1e0
    uint32_t mFeedOverride;                  // +0x1e4
    uint32_t mConfigOverride;                // +0x1e8
    uint8_t pad1ec;
    bool mbForceReset;                       // +0x1ed
    uint8_t pad1ee[0x22];
    uint32_t mCurrentWebURL;                 // +0x210
    uint32_t pad214[2];
    cSPUIAssetWebBrowser* mpWebBrowserA;     // +0x21c
    cSPUIAssetWebBrowser* mpWebBrowserB;     // +0x220
    SP::cSPUISporeGuidePage* mpSporeGuide;       // +0x224
    AutoRefCount<cRefFeedListItem> mpCurrentItem;   // +0x228
    uint32_t pad22c[2];
    bool mbLaunchingEditor;                  // +0x234
    bool mbEnteringEditor;                   // +0x235
    uint8_t pad236[0x17];
    bool mbPublishAllowed;                   // +0x24d
    bool mbAwaitingPollination;              // +0x24e
    bool mbPublishBlocked;                   // +0x24f

    bool HandleMessage(uint32_t messageID, void* pMessage);  // 0x0064b6b0 (cSPUIAssetBrowser::HandleMessage)

    // out-of-line members called from here
    void OnRefresh();                                            // 0x0064c6b0
    void OnLayoutChanged();                                      // 0x00645260
    void OnTabChanged();                                         // 0x00644a40
    uint32_t GetSelectedID();                                    // 0x006452c0
    IKeySource* GetSelectedAsset();                              // 0x00645300
    void ClosePollinationUI(int a);                              // 0x00644e20
    bool IsWebPageShown();                                       // 0x00644dd0
    void OnEditorChosen();                                       // 0x0064c0d0
    int CanLaunchEditor();                                       // 0x00645cc0
    void SetVisibility(int a, int b, int c);                     // 0x0064a400

    __forceinline void HideLargeViewA();
    __forceinline void HideLargeViewB();
};
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }  // 0x0067dd40
extern "C" cCaptureJob* GraphicsSystem_0067dda0() throw(...);                                       // 0x0067dda0
extern "C" ICameraManager* Renderer_0067dd50() throw(...);                                 // 0x0067dd50
cSPUILayoutCollection* LayoutCollection();                       // 0x0067cab0
uint32_t SPIDFromName(const char* name);                         // 0x00571cf0
extern "C" bool FUN_004eb930(const ResourceKey_s0064_c8e0* a, const ResourceKey_s0064_c8e0* b) throw(...);      // 0x004eb930
extern AppProperties* sAppProperties;                            // 0x015fd918
extern const ResourceKey_s0064_c8e0 kPollinateFailedDialog;                 // 0x01525840
extern const ResourceKey_s0064_c8e0 kConfirmDialogA;                        // 0x015258b8
extern const ResourceKey_s0064_c8e0 kConfirmDialogB;                        // 0x015258c4
__forceinline void cSPUIAssetBrowser_s0064_c8e0::HideLargeViewA() {
    ((IAuthManager*)SP::Pollen::AuthManager())->IsLoggedIn();
    if (mpAssetListData) {
        IVisibleObject* view = mpAssetListData->FindView(0x561e0a8, true);
        if (view)
            view->SetVisible(true, false);
    }
    if (mpLargeViewA)
        mpLargeViewA->SetVisible(true, false);
    if (mpWebBrowserA)
        mpWebBrowserA->SetActive(false);
}
__forceinline void cSPUIAssetBrowser_s0064_c8e0::HideLargeViewB() {
    ((IAuthManager*)SP::Pollen::AuthManager())->IsLoggedIn();
    if (mpAssetListData) {
        IVisibleObject* view = mpAssetListData->FindView(0x561e0a8, true);
        if (view)
            view->SetVisible(true, false);
    }
    if (mpLargeViewB)
        mpLargeViewB->SetVisible(true, false);
    if (mpWebBrowserB)
        mpWebBrowserB->SetActive(false);
}
// ---- items of slice s0064c8e0 end

// @ 0x006447c0
struct LaunchOptions_006447c0 { bool pad; bool a; bool b; bool c; Q4 level; };
extern "C" void MakeLaunchData(char flag, RCObj** out) throw(...)
{
    if (!out) return;
    LaunchOptions_006447c0 s;
    s.level = g15da784_s0064_3b50;
    s.a = true;
    s.b = false;
    bool publish = true;
    s.c = publish;
    if (flag != 0) {
        s.level = g15da7c4;
        s.a = false;
        publish = false;
        s.b = true;
        s.c = publish;
    }
    if (((PropOwner*)SP::sAppProperties)->inner->flag != 0) publish = false;
    void* mem = operator new[](0x9c, "Editor", 0, 0, 0, 0);
    char* o = (char*)(mem ? ((EditorLaunchData*)mem)->ctor() : 0);
    OF(Q4, 0x24) = s.level;
    OF(bool, 0x34) = s.a;
    OF(bool, 0x3d) = s.b;
    OF(uint8_t, 0x6d) = flag;
    OF(bool, 0x6f) = s.c;
    OF(uint8_t, 0x36) = 1; OF(uint8_t, 0x37) = 1; OF(uint8_t, 0x38) = 1;
    OF(uint8_t, 0x3a) = publish;
    OF(uint8_t, 0x64) = 1;
    ((SlotCall*)o)->s1();
    *out = (RCObj*)o;
}

// @ 0x00644910
uint8_t __stdcall Query910(const Key3* in, Key3* out)
{
    Msg910 m;
    m.k = *in;
    m.flag = 1;
    m.out.a = 0; m.out.b = 0; m.out.c = 0;
    SP::MessageServer()->MessageSend(0xf1ff568b, &m, 0);
    *out = m.out;
    return m.flag;
}

// @ 0x00644990
__declspec(noinline) void HubD::Fn990()
{
    Key3 k; k.a = 0; k.b = 0; k.c = 0;
    uint8_t flag = 0;
    const Key3* p;
    if (AT(uint32_t, 0x22c) == 0) {
        SP::MessageServer()->MessageSend(0x12a93f05, &flag, 0);
        p = &g1525858;
        if (!flag) p = &g1525864;
    } else {
        SP::MessageServer()->MessageSend(0x12a93f05, &flag, 0);
        p = &g1525870;
        if (!flag) p = &g152587c;
    }
    k.a = p->a;
    k.b = p->b;
    k.c = p->c;
    void* __restrict owner = &AT(char, 4);
    Dlg809db0(owner, &k);
    AT(uint32_t, 0x230) = 1;
}

// @ 0x00644a40
void HubD::Fn_a40() {
    void* p = this ? &AT(char, 4) : 0;
    Dlg809db0(p, &g15258ac);
    AT(uint32_t, 0x230) = 6;
}

// @ 0x00644a80
LocaleMsg::LocaleMsg(RCBase* o, const Key3* k, uint8_t bb)
{
    *(volatile uint32_t*)&vt1 = (int)g_13ef094;
    f8 = 0;
    vt0 = (int)g_13ff800;
    vt1 = (int)g_13ff7fc;
    owner = o;
    if (o) o->v0();
    key = *k;
    b = bb;
}

// @ 0x00644af0
void LocaleMsg::Dtor() {
    if (owner) owner->v1();
    vt1 = (int)g_13ef094;
    vt0 = (int)g_13eb918;
}
struct WindowAreaVec4;
struct UIWindowInterface;
WindowAreaVec4 * ComputeWindowArea(WindowAreaVec4 *, UIWindowInterface *);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser * AssetBrowser(); }
namespace SP { SP::cSPUIAssetBrowser * SporeGuide(); }

// Declarations the functions below use (from _at_00640000.cpp).
struct InitBlock {
    uint32_t id; uint32_t m4, m8, mc; bool b10, b11, b12, b13, b14; char p15[3];
    uint32_t m18, m1c, m20; bool b24; char p25[3]; uint32_t m28; bool b2c; char p2d[3];
    uint32_t m30, m34, m38, m3c, m40, m44;
    InitBlock* Init();
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00ad0e52(...);
// @ 0x00644b10
InitBlock* InitBlock::Init() {
    int t1001 = (int)this;
    int t1002 = 0;
    *(int*)t1001 = 1468794106;
    *(int*)((char*)t1001 + 4) = t1002;
    *(int*)((char*)t1001 + 8) = t1002;
    *(int*)((char*)t1001 + 12) = t1002;
    *(unsigned char*)((char*)t1001 + 16) = (unsigned char)((unsigned char)t1002);
    *(unsigned char*)((char*)t1001 + 17) = (unsigned char)((unsigned char)t1002);
    *(unsigned char*)((char*)t1001 + 18) = (unsigned char)((unsigned char)t1002);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1001 + 19) = (unsigned char)(1);
    *(unsigned char*)((char*)t1001 + 20) = (unsigned char)((unsigned char)t1002);
    *(int*)((char*)t1001 + 24) = t1002;
    *(int*)((char*)t1001 + 28) = t1002;
    *(int*)((char*)t1001 + 32) = t1002;
    *(unsigned char*)((char*)t1001 + 36) = (unsigned char)(1);
    *(int*)((char*)t1001 + 40) = t1002;
    *(unsigned char*)((char*)t1001 + 44) = (unsigned char)((unsigned char)t1002);
    *(int*)((char*)t1001 + 48) = (int)((int)&FUN_00ad0e52);
    *(int*)((char*)t1001 + 52) = 1;
    *(int*)((char*)t1001 + 56) = t1002;
    *(int*)((char*)t1001 + 60) = t1002;
    *(int*)((char*)t1001 + 64) = t1002;
    *(int*)((char*)t1001 + 68) = t1002;
    return (InitBlock*)t1001;
}

// Declarations the functions below use (from _at_00640000.cpp).
struct TwoRef { char pad[0x40]; RCBase* a; RCBase* b; void Release2(); };

// @ 0x00644b60
void TwoRef::Release2() {
    RCBase* x = b;
    if (x) x->v2();
    RCBase* y = a;
    if (y) y->v2();
}

// @ 0x00644b90
void SP::cSPUIAssetBrowser::SetWebBrowserVisibility(bool vis, unsigned int x)
{
    void* am = SP::Pollen::AuthManager();
    uint8_t bl = ((Fn_b0)VSLOT(am, 0x24))(am);
    ListDataV* ld = AT(ListDataV*, 0x64);
    if (ld) {
        WinV* w = ld->GetWin(0x561e0a8, 1);
        if (w) {
            w->SetFlag(1, bl && vis);
        }
    }
    WinV* lv = AT(WinV*, 0x90);
    if (lv) {
        lv->SetFlag(1, !bl && vis);
    }
    ::cSPUIAssetWebBrowser* wb = AT(::cSPUIAssetWebBrowser*, 0x21c);
    if (wb) {
        wb->SetActive(!bl && vis);
        if (!bl && vis) ((MsgServer*)SP::MessageServer())->Send(0xd4231540, &x, 0);
    }
}

// @ 0x00644c50
void SP::cSPUIAssetBrowser::Fn_c50(char vis, uint32_t a, uint32_t b)
{
    void* am = SP::Pollen::AuthManager();
    uint8_t bl = ((Fn_b0)VSLOT(am, 0x24))(am);
    ListDataV* ld = AT(ListDataV*, 0x64);
    if (ld) {
        WinV* w = ld->GetWin(0x561e0a8, 1);
        if (w) {
            w->SetFlag(1, bl && vis);
        }
    }
    WinV* lv = AT(WinV*, 0x94);
    if (lv) {
        lv->SetFlag(1, !bl && vis);
    }
    ::cSPUIAssetWebBrowser* wb = AT(::cSPUIAssetWebBrowser*, 0x220);
    if (wb) {
        wb->SetActive(!bl && vis);
        if (!bl && vis) AT(WebBrowser*, 0x220)->Navigate(a, b);
    }
}

// @ 0x00644d10
void SP::cSPUIAssetBrowser::Fn_d10(char vis, int x)
{
    void* am = SP::Pollen::AuthManager();
    uint8_t bl = ((Fn_b0)VSLOT(am, 0x24))(am);
    ListDataV* ld = AT(ListDataV*, 0x64);
    if (ld) {
        WinV* w = ld->GetWin(0x561e0a8, 1);
        if (w) {
            w->SetFlag(1, bl && vis);
        }
    }
    if (AT(SubA*, 0xc4)) {
        if (vis && !bl) {
            AT(SubA*, 0xc4)->Set(1);
            if (x) { AT(SubA*, 0xc4)->LoadFilter(x, false); return; }
            ((cSPUIFeedEdit_s0065_df30*)AT(SubA*, 0xc4))->ResetPanel();
            return;
        }
        AT(SubA*, 0xc4)->Set(0);
    }
}

// @ 0x00644db0
int SP::cSPUIAssetBrowser::IsA()
{
    void* p = AT(void*, 0x98);
    if (p) {
        uint32_t r = (uint32_t)((Fn_i0)VSLOT(p, 0x28))(p);
        if (r & 1) return 1;
    }
    return 0;
}

// @ 0x00644dd0
int SP::cSPUIAssetBrowser::IsB()
{
    void* p = AT(void*, 0x90);
    if (p) {
        uint32_t r = (uint32_t)((Fn_i0)VSLOT(p, 0x28))(p);
        if (r & 1) return 1;
    }
    return 0;
}

// @ 0x00644df0
int Browser::CanSporepediaShowSporeGuide()
{
    if (AT(uint8_t, 0x1c) != 0 && AT(uint32_t, 0x158) == 0 && AT(uint32_t, 0x230) == 0) return 1;
    return 0;
}

// @ 0x00644e20
void SP::cSPUIAssetBrowser::Fn_e20(char flag)
{
    void* w = AT(void*, 0x80);
    if (w && AT(void*, 0x5c)) {
        if (flag) {
            ((Fn_v2)VSLOT(w, 0x7c))(w, 1, 1);
            w = AT(void*, 0x80);
            ((Fn_v2)VSLOT(w, 0x7c))(w, 0x40, 1);
            void* p = AT(void*, 0x5c);
            ((Fn_v1)VSLOT(p, 0xe8))(p, AT(void*, 0x80));
            AT(uint8_t, 0x1f) = 1;
            return;
        }
        ((Fn_v2)VSLOT(w, 0x7c))(w, 1, AT(uint8_t, 0x1c));
        w = AT(void*, 0x80);
        ((Fn_v2)VSLOT(w, 0x7c))(w, 0x40, 0);
        if (AT(void*, 0x64)) {
            void* p = AT(void*, 0x5c);
            ((Fn_v1)VSLOT(p, 0xe8))(p, AT(void*, 0x64));
        }
        AT(uint8_t, 0x1f) = 0;
    }
}

struct il2c_vc0_s00644eb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual int s16();
};
struct il2c_vc1_s00644eb0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00644eb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670_s00644eb0 { int FUN_00894670(unsigned int, unsigned int); };
// @ 0x00644eb0
void SP::cSPUIAssetBrowser::Fn_eb0()
{
    int v_l16[4];
    int v_l32[4];
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    int t1003 = *(int*)((char*)this + 176);
    if (t1003 != 0) {
        int t1007 = (int)((il2c_vc0_s00644eb0*)t1003)->s16();
        int t1014 = (int)((C_00894670_s00644eb0*)((int)FUN_00885bd0(1)))->FUN_00894670(t1007, 0);
        int t1017 = *(int*)((char*)this + 176);
        int t1018 = t1014;
        if (t1017 != 0) {
            t1014 = (int)((il2c_vc1_s00644eb0*)t1017)->s3(253097149);
            int t1024 = t1014;
            if (t1024 != 0) {
                if (t1018 != 0) {
                    *(float*)((char*)t1018 + 512) = (float)(*(float*)((char*)this + 532));
                    if (*(int*)((char*)t1018 + 596) == 2) {
                        *(int*)((char*)t1018 + 596) = 0;
                        t1014 = (int)ComputeWindowArea((WindowAreaVec4 *)((unsigned int)&v_l16), (UIWindowInterface *)((unsigned int)*(int*)((char*)this + 176)));
                        if (*(float*)((char*)t1018 + 512) > (float)(8.0f)) {
                            do {
                                t1014 = (int)((il2c_vc2_s00644eb0*)t1024)->s8(((int)&v_l32), 0, 1);
                                t1038 = (*(float*)&v_l32[2]) - (*(float*)&v_l32);
                                t1039 = (*(float*)&v_l16[2]) - (*(float*)&v_l16);
                            } while (t1038 > t1039 && (t1040 = (float)(*(float*)((char*)t1018 + 512)), t1041 = (float)(t1040 - (float)(1.0f)), *(float*)((char*)t1018 + 512) = (float)t1041, t1041 > (float)(8.0f)));
                        }
                        *(int*)((char*)t1018 + 596) = 2;
                    }
                }
            }
        }
    }
}

// @ 0x00644fc0
void RelPair::Release2()
{
    if (a) a->Release();
    if (b) b->Release();
}

// @ 0x00644ff0
void LocaleMsg2::Dtor()
{
    if (owner) owner->Release();
    vt1 = (int)g_13ef094;
    vt0 = (int)g_13eb918;
}

// @ 0x00645010
void SP::cSPUIAssetBrowser::PreloadTextures()
{
    static ResourceKey keys[8] = {
        ResourceKey(0x7c6511a1, 0x510a95b, 0x851d4139), ResourceKey(0x0ab75403, 0x510a95b, 0x851d4139),
        ResourceKey(0x84f7a71d, 0x510a95b, 0x851d4139), ResourceKey(0xdecdb609, 0x510a95b, 0x851d4139),
        ResourceKey(0xc1966e00, 0x510a95b, 0x851d4139), ResourceKey(0x5a71fb79, 0x510a95b, 0x851d4139),
        ResourceKey(0xd525562b, 0x510a95b, 0x851d4139), ResourceKey(0x993618cc, 0x510a95b, 0x851d4139) };
    void* mem = operator new[](0x34, "UI", 0, 0, 0, 0);
    TexturePreload* tp = mem ? ((TexturePreload*)mem)->ctor(-1) : 0;
    PlainRC* old = AT(PlainRC*, 0x218);
    if (tp != (TexturePreload*)old) {
        if (tp) ((PlainRC*)tp)->AddRef();
        AT(TexturePreload*, 0x218) = tp;
        if (old) old->Release();
    }
    for (int i = 0; i < 8; ++i)
        ((TexPreload*)AT(TexturePreload*, 0x218))->PreloadTextureList((PropKey*)&keys[i]);
}

// @ 0x00645160
void Browser::Fn_160()
{
    VecEnt20& v = AT(VecEnt20, 0xcc);
    struct VE : VecEnt20 { Ent20& at(uint32_t n) { return mpBegin[n]; } };
    uint32_t i = 0;
    Key3 out; out.a = 0; out.b = 0; out.c = 0;
    if ((uint32_t)(AT(Ent20*, 0xd0) - AT(Ent20*, 0xcc)) != 0) {
        do {
            Obj3* o = (Obj3*)((VE&)v).at(i).e;
            Key3 k; k.a = 0; k.b = 0; k.c = 0;
            if (o) {
                Key3* kp = o->GetKey();
                Key3 t = *kp;
                k.a = t.a; k.b = t.b; k.c = t.c;
            }
            if (!Query(&k, &out)) {
                char* p = &AT(char, 4);
                __assume(p != 0);
                AT(uint32_t, 0x230) = 7;
                ErrDlg(p, &out);
                return;
            }
            ++i;
        } while (i < (uint32_t)(AT(Ent20*, 0xd0) - AT(Ent20*, 0xcc)));
    }
    ((WinMgr*)SP::WindowManager())->SetWin(0, AT(void*, 0x64));
    ((HubD*)this)->Fn990();
}

// @ 0x00645260
void Browser::Fn_260()
{
    Obj6p* o = AT(Obj6p*, 0x228);
    if (o && ((Obj6c*)o)->Check()) {
        StatusDisplay()->Get()->Do13(AT(Obj6p*, 0x228)->f28, 0);
        ErrDlg(static_cast<IBrowserModalCallback*>(this), &g1525894);
    } else {
        ErrDlg(static_cast<IBrowserModalCallback*>(this), &g15258a0);
    }
    AT(uint32_t, 0x230) = 5;
}

// @ 0x006452c0
__declspec(noinline) uint32_t SP::cSPUIAssetBrowser::Get_c()
{
    VecEnt20& v = AT(VecEnt20, 0xcc);
    Ent20* begin = v.mpBegin;
    if (begin != v.mpEnd) {
        _ReadWriteBarrier();
        if ((uint32_t)(v.mpEnd - begin) == 1) {
            _ReadWriteBarrier();
            return (uint32_t)v.mpBegin->d;
        }
    }
    return 0;
}

// @ 0x00645300
__declspec(noinline) uint32_t SP::cSPUIAssetBrowser::Get_10()
{
    VecEnt20& v = AT(VecEnt20, 0xcc);
    Ent20* begin = v.mpBegin;
    if (begin != v.mpEnd) {
        _ReadWriteBarrier();
        if ((uint32_t)(v.mpEnd - begin) == 1) {
            _ReadWriteBarrier();
            return (uint32_t)v.mpBegin->e;
        }
    }
    return 0;
}

// @ 0x00645340
Node12* __stdcall AllocNode12(const Node12* src)
{
    Node12* n = (Node12*)operator new[](0xc, "Editor", 0, 0, EASTL_ALLOC_FILE, 0xd1);
    if (n) {
        n->a = src->a;
        n->b = src->b;
        if (n->b) n->b->AddRef();
    }
    n->c = 0;
    return n;
}

// @ 0x00645390
Ent20x* Ent20x::Copy(const Ent20* o)
{
    a = o->a; b = o->b; c = o->c;
    d = o->d; if (d) d->AddRef();
    e = o->e; if (e) e->AddRef();
    return this;
}

// @ 0x006453e0
Ent20** UninitCopyOut(Ent20** out, Ent20* first, Ent20* last, Ent20* dest)
{
    *out = dest;
    if (first != last) {
        do {
            Ent20* p = *out;
            if (p) {
                Ent20* s = first;
                p->a = s->a; p->b = s->b; p->c = s->c;
                p->d = s->d; if (p->d) p->d->AddRef();
                p->e = s->e; if (p->e) p->e->AddRef();
            }
            _ReadWriteBarrier();
            *out = *out + 1;
            ++first;
        } while (first != last);
    }
    if (0) uninit_destroy14(&first, &last, 0);
    return out;
}

// @ 0x00645450
extern "C" Ent20* UninitCopy_00645450(Ent20* first, Ent20* last, Ent20* dest) throw(...)
{
    if (first != last) {
        do {
            if (dest) {
                dest->a = first->a; dest->b = first->b; dest->c = first->c;
                dest->d = first->d; if (dest->d) dest->d->AddRef();
                dest->e = first->e; if (dest->e) dest->e->AddRef();
            }
            ++first;
            ++dest;
        } while (first != last);
        return dest;
    }
    return dest;
}

// @ 0x006454c0
Ent20* DestroyRange(Ent20* first, Ent20* last, Ent20* dest)
{
    if (first != last) {
        do {
            if (first->e) first->e->Release();
            PlainRC* x = first->d;
            if (x) x->Release();
            ++first;
            ++dest;
        } while (first != last);
        return dest;
    }
    return dest;
}

// @ 0x00645510
void UninitFillN(Ent20* dest, uint32_t n, const Ent20* v)
{    dest = *(Ent20* volatile*)&dest;
    while (n > 0) {
        if (dest) {
            dest->a = v->a; dest->b = v->b; dest->c = v->c;
            dest->d = v->d; if (dest->d) dest->d->AddRef();
            dest->e = v->e; if (dest->e) dest->e->AddRef();
        }
        n--;
        ++dest;
    }
}

// @ 0x006455b0
void Browser::SetCallToActionMessage(const wchar_t* msg)
{
    if (AT(MsgHandlerObj*, 0xb0)) {
        cString s;
        if (!msg || *msg == 0) {
            SP::GetPropertyAsText((SP::cPropertyList const*)(AT(void*, 0x194)), 0x344ec74e, &s);
            msg = s.c_str();
        }
        AT(MsgHandlerObj*, 0xb0)->SetText(msg);
        ((SP::cSPUIAssetBrowser*)this)->Fn_eb0();
    }
}

#include "EA/Variant.h"
// ---- 0x00645620: the browser's configuration, from a property list
struct FillBuf { FillBuf* Set(unsigned char b, int p); uint32_t mWords[8]; };  // 0x0066a5e0
extern "C" int GetElem0066a800(int i) throw(...);            // 0x0066a800
extern unsigned g_140041c;                                   // 0x0140041c
extern unsigned g_Keys24[24];                                // 0x01400480
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(cPropertyList const* list, unsigned int key, EA::ResourceMan::Key* out) throw(...); }

struct cConfigValue {
    void*    mpData;                                         // +0x00
    uint32_t mPad04[3];
    uint16_t mFlags;                                         // +0x10  0x30: the value is behind mpData
    uint16_t mTypeId;                                        // +0x12  1: a bool

    bool* GetBool() { return ((EA::Variant*)this)->GetBool(); }
    void* GetStorage() { return (mFlags & 0x30) ? mpData : this; }
};
class cConfigList {
public:
    virtual void v00();
    virtual void Release();                                  // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, cConfigValue** value);  // +0x24
};
class cPropertyListSource {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cConfigList** list);  // +0x2c
};
class cCallerData {
public:
    virtual void AddRef();                                   // +0x00
    virtual void Release();                                  // +0x04
};
class cFeedCategory {
public:
    virtual void v00();
    virtual void AddRef();                                   // +0x04
    virtual void Release();                                  // +0x08
};
class cBrowserWindow {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool enable);             // +0x7c
};
template <class T> struct ConfigPtr {
    T* mpObject;

    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    void Reset()
    {
        T* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
    T** GetAddress() { Reset(); return &mpObject; }
    ConfigPtr& operator=(T* object)
    {
        T* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct cConfiguredGrid {
    char mPad000[0x1b9];
    bool mbAnyAction;                                        // +0x1b9
    bool mbThirdAction;                                      // +0x1ba

    void FUN_0064e670(bool enable);                          // 0x0064e670
    void FUN_0064f2d0(bool enable);                          // 0x0064f2d0
    void FUN_0064f2f0(bool enable);                          // 0x0064f2f0
};
struct cBrowserFilter { uint8_t mFeeds[0x18]; uint32_t mType; bool mbTyped; };
struct cLaunchOptions {                                      // retail's SP::cSPUIAssetBrowserLaunch
    uint32_t     mConfigID;                                  // +0x00
    uint32_t     mCallerID;                                  // +0x04
    uint32_t     mPad08;
    cCallerData* mpCallerData;                               // +0x0c
    bool         mbActions[3];                               // +0x10
    bool         mPad13;
    bool         mbForGameplay;                              // +0x14
};
struct cConfiguredBrowser {
    char                   mPad000[0x1f];
    bool                   mb01f;                            // +0x01f
    char                   mPad020[4];
    bool                   mb024;                            // +0x024
    bool                   mbEnableClose;                    // +0x025
    bool                   mbNewFeedList;                    // +0x026
    bool                   mbNewConfig;                      // +0x027
    char                   mPad028;
    bool                   mb029;                            // +0x029
    char                   mPad02a[0x58 - 0x2a];
    cSPUILayout*           mpLayout;                         // +0x058
    char                   mPad05c[0x68 - 0x5c];
    void*                  mpFeedParent;                     // +0x068
    void*                  mpFeedWindow;                     // +0x06c
    char                   mPad070[0xbc - 0x70];
    cConfiguredGrid*       mpGrid;                           // +0x0bc
    FeedList*              mpFeedList;                       // +0x0c0
    char                   mPad0c4[0x194 - 0xc4];
    ConfigPtr<cConfigList> mpConfig;                         // +0x194
    uint32_t               mConfigID;                        // +0x198
    uint32_t               m19c;                             // +0x19c
    char                   mPad1a0[0x1b8 - 0x1a0];
    uint32_t               mCallerID;                        // +0x1b8
    ConfigPtr<cCallerData> mpCallerData;                     // +0x1bc
    uint32_t               mFeedID;                          // +0x1c0
    bool                   mbActions[3];                     // +0x1c4
    bool                   mbForGameplay;                    // +0x1c7
    bool                   mb1c8;                            // +0x1c8
    uint32_t               m1cc;                             // +0x1cc
    EA::ResourceMan::Key   mKey1d0;                          // +0x1d0
    uint32_t               m1dc;                             // +0x1dc
    uint32_t               mFeedListID;                      // +0x1e0
    uint32_t               m1e4;                             // +0x1e4
    uint32_t               m1e8;                             // +0x1e8
    bool                   mb1ec;                            // +0x1ec
    cBrowserFilter         mFilter;                          // +0x1f0
    char                   mPad210[0x236 - 0x210];
    bool                   mb236;                            // +0x236
    uint32_t               m238;                             // +0x238
    char                   mPad23c;
    bool                   mb23d;                            // +0x23d
    EA::ResourceMan::Key   mKey240;                          // +0x240

    void EnableCloseButton(bool enable)
    {
        if (mpLayout) {
            cBrowserWindow* const button = (cBrowserWindow*)mpLayout->FindWindowByID((unsigned)-14, true);
            if (button)
                button->SetFlag(1, enable);
        }
    }
};
static __forceinline void ReadBool(cConfigList* list, uint32_t id, bool& out)
{
    cConfigValue* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == 1)
        out = *value->GetBool();
}
static __forceinline void ReadInstance(cConfigList* list, uint32_t id, uint32_t* out)
{
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, id, out);
}

static __forceinline void ReadFeed(cConfigList* list, uint32_t id, uint8_t& out)
{
    cConfigValue* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == 1)
        out = *(const uint8_t*)value->GetStorage();
}
template <class T> struct FeedPtr {
    T* mpObject;
    FeedPtr(T* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ~FeedPtr() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
static __forceinline bool ReadKey(cConfigList* list, uint32_t id, EA::ResourceMan::Key& out)
{
    return SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)list, id, &out);
}
// @ 0x00645620
// Reads the browser's configuration when the launch names another one, then takes over the launch options.
void SP::cSPUIAssetBrowser::LoadConfigFile(SP::cSPUIAssetBrowserLaunch const & launchData, bool & startHidden)
{
    cConfiguredBrowser* const self = (cConfiguredBrowser*)this;
    const uint32_t configID = launchData.mConfigID;

    self->mpConfig.Reset();
    cPropertyListSource* const manager = (cPropertyListSource*)SP::PropertyManager();
    // Separate the two paths so cl keeps the manager in a register across Release.
    if (self->mpConfig) {
        self->mpConfig.Reset();
        manager->GetPropertyList(configID, 0x9a74416b, &self->mpConfig.mpObject);
    } else {
        manager->GetPropertyList(configID, 0x9a74416b, self->mpConfig.GetAddress());
    }
    if (self->mpConfig) {
        self->mbNewConfig = configID != self->mConfigID;
        self->mConfigID = configID;

        {
            cConfigValue* unused;
            self->mpConfig->GetProperty(0x943d7ed1, &unused);
        }
        ReadBool(self->mpConfig, 0x55d0bfe, self->mb024);

        bool option236 = false;
        ReadBool(self->mpConfig, 0xb4581c25, option236);
        if (self->mb236 != option236) {
            if (self->mpGrid) {
                ((cSPUIAssetGrid_s0065_35b0*)self->mpGrid)->GridClear();
                self->mpGrid->FUN_0064e670(option236);
            }
            self->mb236 = option236;
        }

        ReadBool(self->mpConfig, 0x55d0c01, self->mbEnableClose);
        self->EnableCloseButton(self->mbEnableClose);
        ReadBool(self->mpConfig, 0x563ec02, startHidden);

        self->mFeedID = 0;
        ReadInstance(self->mpConfig, 0x5653d86, &self->mFeedID);
        self->m1dc = 0;
        ReadInstance(self->mpConfig, 0x144d309a, &self->m1dc);
        self->mb1ec = false;
        ReadBool(self->mpConfig, 0x968adeb5, self->mb1ec);
        self->m1cc = 0;
        ReadInstance(self->mpConfig, 0xde08ba58, &self->m1cc);
        self->mKey1d0 = EA::ResourceMan::Key(0, 0, 0);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)self->mpConfig.mpObject, 0xc6524042, &self->mKey1d0);
        self->m238 = 0;
        ReadInstance(self->mpConfig, 0xe3475119, &self->m238);
        self->mb23d = false;
        ReadBool(self->mpConfig, 0x86c7ff4f, self->mb23d);
        self->mKey240 = EA::ResourceMan::Key(0, 0, 0);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)self->mpConfig.mpObject, 0x1b814928, &self->mKey240);
        self->m1e4 = 0;
        ReadInstance(self->mpConfig, 0x144d3099, &self->m1e4);
        self->m1e8 = 0;
        ReadInstance(self->mpConfig, 0x943d7ed0, &self->m1e8);

        bool gridOption = false;
        ReadBool(self->mpConfig, 0x943d7ed2, gridOption);
        if (self->mpGrid)
            self->mpGrid->FUN_0064f2d0(gridOption);
        gridOption = true;
        ReadBool(self->mpConfig, 0x588c721, gridOption);
        if (self->mpGrid)
            self->mpGrid->FUN_0064f2f0(gridOption);

        // Which feeds to show: all of them unless the configuration says otherwise.
        FillBuf filter;
        self->mFilter = *(const cBrowserFilter*)filter.Set(1, 0);
        for (int i = 0; i < 0x18; ++i) {
const FeedPtr<cFeedCategory> category((cFeedCategory*)GetElem0066a800(i));
if (category) ReadFeed(self->mpConfig, g_Keys24[i], self->mFilter.mFeeds[i]); else self->mFilter.mFeeds[i] = 0;
}
        EA::ResourceMan::Key type(0, 0, 0);
        if (ReadKey(self->mpConfig, g_140041c, type)) {
            self->mFilter.mType = type.mInstance;
            self->mFilter.mbTyped = type.mType == 0x17f3adef;
        }

        cString message;
        SP::GetPropertyAsText((SP::cPropertyList const*)self->mpConfig.mpObject, 0x344ec74e, &message);
        ((Browser*)this)->SetCallToActionMessage(message.c_str());

        const uint32_t oldFeedList = self->mFeedListID;
        ReadInstance(self->mpConfig, 0x574d7f3, &self->mFeedListID);
        self->mbNewFeedList = oldFeedList != self->mFeedListID;
        if (self->mbNewFeedList) {
            self->mpFeedList->FUN_006628d0();
            ((::cSPUIFeedList*)self->mpFeedList)->ReloadCallback(self->mpFeedParent, self->mFeedListID, self->mb029, self->mpFeedWindow);
        }
        ReadInstance(self->mpConfig, 0x5db9092, &self->m19c);
    }

    const cLaunchOptions& launch = (const cLaunchOptions&)launchData;
    self->mCallerID = launch.mCallerID;
    self->mpCallerData = launch.mpCallerData;
    self->mbActions[0] = launch.mbActions[0];
    self->mbActions[1] = launch.mbActions[1];
    self->mbActions[2] = launch.mbActions[2];
    if (((AppPropertyList*)SP::sAppProperties)->mpState->mField118 != 0)
        self->mbActions[0] = false;
    self->mbForGameplay = launch.mbForGameplay;
    if (self->mpGrid) {
        const bool any = self->mbActions[0] || self->mbActions[1];
        self->mpGrid->mbAnyAction = any;
        self->mpGrid->mbThirdAction = self->mbActions[2];
    }
    self->mb1c8 = false;
    self->mb01f = false;
}

struct cConfigSource_s00645bf0 {   // the property manager's slot 11
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual bool GetPropertyList(unsigned int instance, unsigned int group, SP::cPropertyList** list);
};

// @ 0x00645bf0
int cSPUIAssetBrowser::FUN_00645bf0()
{
    if (*(uint8_t*)((char*)this + 492) != 0) {
        char* browser = *(char**)((char*)this + 188);
        if (browser != 0) {
            if (*(void**)(browser + 224) != 0) {
                char** feed = (char**)(browser + 224);
                unsigned int instance = *(unsigned int*)(*feed + 24);
                EA::AutoRefCount<SP::cPropertyList> list;
                SP::cIPropertyManager* manager = SP::PropertyManager();
                ((cConfigSource_s00645bf0*)manager)->GetPropertyList(instance, 0xcc489c6f, list.AsPPTypeParam());
                if (list != 0) {
                    unsigned int value = 0;
                    SP::GetPropertyAsKeyInstance(list, 0x968ae1b1, &value);
                    if (value != 0)
                        return value;
                }
            }
        }
        return 0;
    }
    return *(int*)((char*)this + 568);
}

// @ 0x00645cc0
int cSPUIAssetBrowser::FUN_00645cc0_()
{
    if (*(uint8_t*)((char*)this + 492) != 0) {
        char* browser = *(char**)((char*)this + 188);
        if (browser != 0) {
            if (*(void**)(browser + 224) != 0) {
                char** feed = (char**)(browser + 224);
                unsigned int instance = *(unsigned int*)(*feed + 24);
                EA::AutoRefCount<SP::cPropertyList> list;
                SP::cIPropertyManager* manager = SP::PropertyManager();
                ((cConfigSource_s00645bf0*)manager)->GetPropertyList(instance, 0xcc489c6f, list.AsPPTypeParam());
                if (list != 0) {
                    unsigned int value = 0;
                    SP::GetPropertyAsKeyInstance(list, 0x968ae1b0, &value);
                    if (value != 0)
                        return value;
                }
            }
        }
    }
    return *(int*)((char*)this + 476);
}

// @ 0x00645d90
int cSPUIAssetBrowser::FUN_00645d90()
{
    int r = mField1c0;
    if (r == 0) {
        r = ((cAssetBrowser2*)SP::AssetBrowser())->FUN_00645cc0();
        if (r == 0)
            r = -1;
    }
    return r;
}

struct SelectedItem { virtual void s0(); virtual void s1(); virtual void s2(); virtual void* GetItem(); };
__forceinline SelectedItem* cSPUIAssetBrowser::SingleEntry()
{
    if (mFieldcc.empty())
        return 0;
    return mFieldcc.size() == 1 ? (SelectedItem*)mFieldcc.mpBegin->e : 0;
}
struct PublishTarget { void FUN_005cd130(void* item); };     // 0x005cd130
extern Key3 g152584c;                                        // 0x0152584c
// @ 0x00645e20
__declspec(noinline) void cSPUIAssetBrowser::ShowPublishDialog()
{
    mb24d = false;
    if (SingleEntry()) {
        SelectedItem* item = SingleEntry();
        PublishTarget* target = (PublishTarget*)g_15ee298;
        target->FUN_005cd130(item->GetItem());
    }
    void* owner = this ? &AT(char, 4) : 0;
    FUN_00809db0(owner, &g152584c);
    mField230 = 2;
    mb24e = true;
}

// @ 0x00645ff0
__declspec(noinline) void GridOps::DestroyRange(Entry14* first, Entry14* last)
{
    for (; first < last; first++) {
        cRefB* q = ((Elem*)first)->q;
        if (q)
            q->Release();
        cRefCountA* p = ((Elem*)first)->p;
        if (p)
            p->Release();
    }
}

// @ 0x006460b0
void cSPUIAssetBrowser::FUN_006460b0(Elem* first, Elem* last, Elem* src)
{
    for (; first != last; first = (Elem*)((char*)first + 0x14)) {
        first->a = src->a;
        first->b = src->b;
        first->c = src->c;
        _ReadWriteBarrier();
        cRefCountA* newp = src->p;
        cRefCountA* oldp = first->p;
        if (newp != oldp) {
            if (newp) newp->AddRef();
            first->p = newp;
            if (oldp) oldp->Release();
        }
        cRefB* newq = src->q;
        cRefB* oldq = first->q;
        if (newq != oldq) {
            if (newq) newq->AddRef();
            first->q = newq;
            if (oldq) oldq->Release();
        }
    }
}

// @ 0x00646140
__declspec(noinline) Elem* cSPUIAssetBrowser::FUN_00646140(Elem* first, Elem* last, Elem* dst)
{
    while (first != last) {
        dst->a = first->a;
        dst->b = first->b;
        dst->c = first->c;
        _ReadWriteBarrier();
        cRefCountA* newp = first->p;
        cRefCountA* oldp = dst->p;
        if (newp != oldp) {
            if (newp) newp->AddRef();
            dst->p = newp;
            if (oldp) oldp->Release();
        }
        cRefB* newq = first->q;
        cRefB* oldq = dst->q;
        if (newq != oldq) {
            if (newq) newq->AddRef();
            dst->q = newq;
            if (oldq) oldq->Release();
        }
        first = (Elem*)((char*)first + 0x14);
        dst = (Elem*)((char*)dst + 0x14);
    }
    return dst;
}

// @ 0x006461d0
Elem* cSPUIAssetBrowser::FUN_006461d0(Elem* first, Elem* last, Elem* dst)
{
    while (last != first) {
        last = (Elem*)((char*)last - 0x14);
        dst = (Elem*)((char*)dst - 0x14);
        dst->a = last->a;
        dst->b = last->b;
        dst->c = last->c;
        _ReadWriteBarrier();
        cRefCountA* newp = last->p;
        cRefCountA* oldp = dst->p;
        if (newp != oldp) {
            if (newp) newp->AddRef();
            dst->p = newp;
            if (oldp) oldp->Release();
        }
        cRefB* newq = last->q;
        cRefB* oldq = dst->q;
        if (newq != oldq) {
            if (newq) newq->AddRef();
            dst->q = newq;
            if (oldq) oldq->Release();
        }
    }
    return dst;
}

// @ 0x00646260
void cSPUIAssetBrowser::FUN_00646260()
{
    mb24d = true;
    IAuthMgr* auth = ((IAuthMgr*)SP::Pollen::AuthManager());
    if (auth->a22() && !auth->a9()) {
        ShowPublishDialog();
        return;
    }
    ((IAuthMgr*)SP::Pollen::AuthManager())->a17();
    mField230 = 0;
}

struct AssetData {                       // SP::cISPAssetData, by the slots used here
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual const uint32_t GetAssetType();                                // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual const AssetKey& GetResourceKey() const;                       // +0x40
};
struct AssetView_fa20 {                  // SP::cSPUIAssetView, defined in SPEditors/SPUIAssetView.cpp
    void* mUnknown_000[0x42];
    AssetView_fa20();                    // 0x00657f70
};
typedef AssetView_fa20* (*AssetViewFactory)();
struct AssetViewFactoryNode {
    uint32_t         mId;                // +0x00
    AssetViewFactory mpCreate;           // +0x04
};
struct AssetViewFactories {              // the part of cSPUIAssetBrowser used below
    char  pad00[0xf8];
    EaMap mByAssetClass;                 // +0xf8
    char  pad108[0x10];
    EaMap mByResourceType;               // +0x118
};

static inline bool FindFactory(const EaMap& map, const uint32_t& key, AssetViewFactory& create)
{
    EaHashIter it = map.find(key);
    if (it.mpNode != map.mpBuckets[map.mBucketCount]) {
        create = ((AssetViewFactoryNode*)it.mpNode)->mpCreate;
        return true;
    }
    return false;
}

// @ 0x006462b0   make the view for an asset: by its class, else by its resource type, else the plain one
AssetView_fa20* cSPUIAssetBrowser::CreateAssetView(AssetData* pAsset)
{
    AssetViewFactories* const self = (AssetViewFactories*)this;
    {
        AssetViewFactory create;
        if (FindFactory(self->mByAssetClass, pAsset->GetAssetType(), create))
            return create();
    }
    {
        const EaMap& map = self->mByResourceType;
        AssetViewFactory create;
        if (FindFactory(map, pAsset->GetResourceKey().mType, create))
            return create();
    }
    return new (g_szSporepediaName, 0, 0, 0, 0) AssetView_fa20();
}

// @ 0x00646370
extern "C" bool __stdcall CloneModelAsset(Key key, Key* pOutKey, int size, bool bKeepParent) throw(...)
{
    uint32_t dbId;
    switch (key.type) {
    case 0x366a930d: dbId = 0x86ca01c9; break;
    case 0x2399be55: dbId = 0x11ac19a;  break;
    case 0x24682294: dbId = 0x11ac19b;  break;
    case 0x2b978c46: dbId = 0x11ac199;  break;
    case 0x3d97a8e4: dbId = 0x90368ea3; break;
    case 0x476a98c7: dbId = 0x90368ea2; break;
    default: return false;
    }
    Database* pSave = (Database*)SP_GetSaveArea(dbId);
    Key newKey; newKey.instance = 0; newKey.type = 0; newKey.group = 0;
    if ((key.group & 0xc0000000) != 0x40000000 || dbId == 0)
        return false;
    uint32_t group = key.group;

    cIDGenerator* gen = IDGenerator_0067de60();
    gen->Generate(newKey, key.type, (group >> 16) & 0xff, (group >> 24) & 0x1f,
                  (group >> 8) & 0xff, 0);
    EA::AutoRefCount<ResObj> spModel;
    IResourceManager* mgr = ((IResourceManager*)SP::ResourceManager());
    spModel.Reset();
    if (mgr->GetPrivateResource(key, (Ref<ResObj>*)&spModel, 0, 0, 0, 0)) {

    // Re-key the privately loaded model and write it into the save area.
    {
        spModel.mpObject->mKey = newKey;
        Key nameKey = newKey;
        CastTarget3c609f8* pBase = (CastTarget3c609f8*)spModel.mpObject->Cast(0x3c609f8);
        if (pBase) {
            if (size != -1)
                pBase->mField18 = size;
            nameKey.type = 0x1a99b06b;
        }
        FUN_006ad010((char*)spModel.mpObject);
        ((IResourceManager*)SP::ResourceManager())->WriteResource(spModel.mpObject, 0, pSave, 0, &nameKey);
    }

    // Clone the .pollen_metadata record next to the model.
    bool bMetaOK = false;
    Key metaKey = key;
    metaKey.type = 0x30bdee3;
    EA::AutoRefCount<ResObj> spMeta;
    mgr = ((IResourceManager*)SP::ResourceManager());
    spMeta.Reset();
    if (mgr->GetResource(metaKey, (Ref<ResObj>*)&spMeta, 0, 0, 0, 0)) {
        cAssetMetadata* pOld = spMeta.mpObject ? (cAssetMetadata*)spMeta.mpObject->Cast(0x30bdee3) : 0;
        EA::AutoRefCount<cAssetMetadata> spNew(new ("Pollinator", 0, 0, 0, 0) cAssetMetadata());
        struct String16Init {
            wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
            String16Init() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
        };
        String16Init tags;
        pOld->GetTagsString(&tags);
        EA::ResourceMan::Key parentKey = bKeepParent ? *(EA::ResourceMan::Key*)&key : EA::ResourceMan::Key();
        spNew.mpObject->Set(newKey, pOld->GetName(), pOld->GetDescription(), tags.mpBegin, *(Key*)&parentKey, false);
        FUN_006ad010((char*)spNew.mpObject);
        bMetaOK = ((IResourceManager*)SP::ResourceManager())->WriteResource(spNew.mpObject, 0, pSave, 0, 0);
        ((WideStr*)&tags)->DeallocateSelf();
    }

    // Copy the .png thumbnails (png type 0x2f7d0004) to the new key.
    Key pngKey = key; pngKey.type = 0x2f7d0004;
    Database* pPngDb = ((IResourceManager*)SP::ResourceManager())->FindDatabase(pngKey);
    Key pngNew = newKey; pngNew.type = 0x2f7d0004;
    bool bThumb = false;
    if (!pPngDb || !pSave)
        return false;

    {
    cAtomicRefPtr img(((ThumbService*)SP::TextureManager())->LoadImage(pngKey, 2));
    rw::graphics::Raster* pRaster = ((SP::cTextureInstance*)img.mpObject)->GetRasterForRender();
    if (img.mpObject && pRaster) {
        bool bFlag = !IsBakeableType(key.type, false);
        bThumb = ((SP::Thumbnail::cImportExport_s005f_a8d0*)GetImportExport())->CreateExportThumb(spModel.mpObject, pRaster, pSave, 0, bFlag);
    }
    img = 0;
    if (bThumb) {
        int count = 1;
        if (key.type == 0x366a930d) count = 4;
        for (int i = 0; i < count; ++i) {
            RecordInfo info;
            pngKey.group = (pngKey.group & 0xffffff00) | ((i + 1) & 0xff);
            pngNew.group = (pngNew.group & 0xffffff00) | ((i + 1) & 0xff);
            bool opened = pPngDb->OpenRecord(pngKey, 0, 1, 6, false, &info);
            if (!opened && i == 0) {
                pngKey.group &= 0xffffff00;
                opened = pPngDb->OpenRecord(pngKey, 0, 1, 6, false, &info);
            }
            if (!opened) continue;
            if (info.compressedSize == (uint32_t)-1) continue;
            void* buf = g_pSPMemPool->LockedAlloc(info.compressedSize, 0, 0, 0, 0, 0);
            uint32_t n = FUN_008ddb00(pPngDb, &pngKey, buf, info.compressedSize, 1, 0);
            if (n == info.compressedSize)
                bThumb = FUN_008ddb90(pSave, &pngNew, buf, n, 1);
            if (buf)
                g_pSPMemPool->Free(buf);
        }
    }
    }
    if (!bThumb || !bMetaOK)
        return false;

    if (newKey.type == 0x2b978c46 && SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)&key) == 1) {
        SummarizePart(&key, &newKey, 0xa426730b);
        SummarizePart(&key, &newKey, 0xad56080c);
        SummarizePart(&key, &newKey, 0xf71fa311);
        SummarizePart(&key, &newKey, 0xbeb528cb);
        SummarizePart(&key, &newKey, 0x2db6dad3);
    }
    if (IsBakeableType(newKey.type, false))
        GetChangeNotifier()->OnAssetCloned(&key, &newKey);
    GetMessageServer()->PostMessage(0xca665fa7, &newKey, 0);
    *pOutKey = newKey;
    return true;
    }
    return false;
}

// @ 0x00646ae0
void __fastcall sub_646ae0(void*)
{
}

struct Entry14;
struct Key12;
extern "C" __declspec(noinline) Entry14* __cdecl FUN_00646030(Entry14* first, Entry14* last, const Key12* key, uint8_t flag);

// @ 0x00646d10
OutPair* MapFindSelf::Find(OutPair* out, const OutPair* key)
{
    int end = (int)mEnd;
    int found = (int)FUN_00646030((Entry14*)mBegin, (Entry14*)end, (const Key12*)key, mFlag14);
    if (found != end) {
        unsigned char less;
        int k = *(int*)key;
        int f = *(int*)found;
        if (k != f) {
            less = (unsigned int)k < (unsigned int)f;
        } else {
            k = ((int*)key)[2];
            int f8 = ((int*)found)[2];
            if (k != f8) {
                less = (unsigned int)k < (unsigned int)f8;
            } else {
                int k4 = ((int*)key)[1];
                less = (unsigned int)k4 < (unsigned int)((int*)found)[1];
            }
        }
        if (less == 0) {
            ((int*)out)[0] = found;
            ((int*)out)[1] = found + 20;
            return out;
        }
    }
    ((int*)out)[0] = found;
    ((int*)out)[1] = found;
    return out;
}

// @ 0x00646d70
extern "C" void __stdcall sub_646d70(uint8_t* first, uint8_t* last) throw(...)
{
    for (; first < last; first += 0x34) {
        FreeChecked(*(void**)(first + 0x20));
        FreeChecked(*(void**)(first + 8));
    }
}

// @ 0x00646dc0
bool Owner::Insert118(uint32_t a, uint32_t b)
{
    Key8 key; key.first = a; key.second = b;
    InsertResult r = m118.find_insert(key, EmptyTag());
    return r.inserted;
}

// @ 0x00646e00
bool Owner::Insert0F8(uint32_t a, uint32_t b)
{
    Key8 key; key.first = a; key.second = b;
    InsertResult r = m0F8.find_insert(key, EmptyTag());
    return r.inserted;
}

// @ 0x00646e40
bool Owner::Insert138(uint32_t a, IRef* b)
{
    if (b) b->AddRef();
    RefPair key; key.first = a; key.second = b;
    if (b) b->AddRef();
    InsertResult r = m138.insert(key, EmptyTag());
    if (key.second) key.second->Release();
    if (b) b->Release();
    return r.inserted;
}

// @ 0x00646ec0
bool Owner::Insert15C(uint32_t a, IRef* b)
{
    if (b) b->AddRef();
    RefPair key; key.first = a; key.second = b;
    if (b) b->AddRef();
    InsertResult r = m15C.insert(key, EmptyTag());
    if (key.second) key.second->Release();
    if (b) b->Release();
    return r.inserted;
}

// eastl::hashtable<uint32_t, ...>::find (retail 0x00645ed0).  Its body stays visible here because FindOrInsert's
// callers depend on the compiler seeing that the key is only read.
__declspec(noinline) void MapFindInsert::find(InsertResult* out, const uint32_t* key)
{
    struct MapNode { uint32_t mKey; void* mpValue; MapNode* mpNext; };
    const uint32_t k = *key;
    const uint32_t bucket = k % mBucketCount;
    MapNode** const buckets = (MapNode**)mpBuckets;
    for (MapNode* node = buckets[bucket]; node; node = node->mpNext) {
        if (k == node->mKey) {
            out->node = node;
            out->bucket = buckets + bucket;
            return;
        }
    }
    out->node = buckets[mBucketCount];
    out->bucket = buckets + mBucketCount;
}

// @ 0x00646f40
__declspec(noinline) uint32_t* MapFindInsert::FindOrInsert(uint32_t* key)
{
    struct FindIter { void* node; void* bucket; };
    {
        FindIter r;
        find((InsertResult*)&r, key);
        if ((uint32_t*)r.node != ((uint32_t**)mpBuckets)[mBucketCount])
            return (uint32_t*)r.node + 1;
    }
    {
        RefPair keyCopy;
        keyCopy.first = *key;
        keyCopy.second = 0;
        InsertResult r2;
        insert(&r2, (const uint32_t*)&keyCopy, EmptyTag());
        uint32_t* result = (uint32_t*)r2.node + 1;
        if (keyCopy.second)
            keyCopy.second->Release();
        return result;
    }
}

// @ 0x00646fc0
void Vec14::reserve(uint32_t n)
{
    if (n > (uint32_t)((mpCapacity - mpBegin) / 0x14)) {
        uint8_t* pNewData;
        if (n)
            pNewData = (uint8_t*)operator new[](n * 0x14, "Editor", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        else
            pNewData = 0;
        uint8_t* const pOldEnd = mpEnd;
        uint8_t* const pOldBegin = mpBegin;
        UninitCopy_00645450((Ent20*)pOldBegin, (Ent20*)pOldEnd, (Ent20*)pNewData);
        uninit_destroy14(pOldBegin, pOldEnd, pNewData);
        if (mpBegin)
            operator delete[](mpBegin);
        const uint32_t nPrevSize = (uint32_t)((mpEnd - mpBegin) / 0x14);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize * 0x14;
        mpCapacity = pNewData + n * 0x14;
    }
}

// @ 0x006470b0
void __thiscall cSPUIAssetBrowser_s0064_70b0::CreateLargeAssetViews()
{
    LargeAssetView* view;
    cISPLargeAssetView* p;
    void* mem = operator new(0xd0, g_allocTag, 0, 0, 0, 0);
    LargeAssetView* v = mem ? ((LargeAssetView*)mem)->Construct(1) : 0;
    view = v;
    if (v) {
        ((IRefCounted*)v)->AddRef();
        p = static_cast<cISPLargeAssetView*>(v);
    } else {
        p = 0;
    }
    ASSIGN(0xdfad9f51);
    NEXT_P();
    ASSIGN(0x9ea3031a);
    NEXT_P();
    ASSIGN(0x372e2c04);
    NEXT_P();
    ASSIGN(0xccc35c46);
    NEXT_P();
    ASSIGN(0x65672ade);
    NEXT_P();
    ASSIGN(0x99e92f05);
    NEXT_P();
    ASSIGN(0x4e3f7777);
    NEXT_P();
    ASSIGN(0xbdd15f3d);
    NEXT_P();
    ASSIGN(0x47c10953);
    NEXT_P();
    ASSIGN(0x72c49181);
    NEXT_P();
    ASSIGN(0x7d433fad);
    NEXT_P();
    ASSIGN(0xf670aa43);
    NEXT_P();
    ASSIGN(0x9ad7d4aa);
    NEXT_P();
    ASSIGN(0xbc1041e6);
    NEXT_P();
    ASSIGN(0xc0b74287);
    NEXT_P();
    ASSIGN(0x8f963dcb);
    NEXT_P();
    ASSIGN(0x2a5147a9);
    NEXT_P();
    ASSIGN(0x1f2a25b6);
    NEXT_P();
    ASSIGN(0xc15695da);
    NEXT_P();
    ASSIGN(0x441cd3e6);
    NEXT_P();
    ASSIGN(0x1a4e0708);
    NEXT_P();
    ASSIGN(0x449c040f);
    NEXT_P();
    ASSIGN(0x2090a11b);
    NEXT_P();
    ASSIGN(0x98e03c0d);
    NEXT_P();
    ASSIGN(0xbcd73e89);
    NEXT_P();
    ASSIGN(0xb8669ec9);
    NEXT_P();
    ASSIGN(0x37148141);
    NEXT_P();
    ASSIGN(0xffffffff);
    { LargeAssetView* t = view; if (t) ((IRefCounted*)t)->Release(); }
}

static __forceinline void AnimateAlpha(cSPUIAnimator_s0064_70b0* anim, IWindowS* window, int alpha, float duration)
{
    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreateShadeAlphaTarget(window, alpha, SPUIHelpers::GetElapsedSeconds(), duration, 0), (EA::COM::IRefCount*)window, 2);
}

static __forceinline void AnimateScale(cSPUIAnimator_s0064_70b0* anim, IWindowS* window, float scale, float duration)
{
    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreateScaleTarget(window, scale, SPUIHelpers::GetElapsedSeconds(), duration, 0), (EA::COM::IRefCount*)window, 0);
}

// @ 0x006478c0
void __thiscall cSPUIAssetBrowser_s0064_70b0::SetLargeCardVisibililty(bool visible, const float* rect, bool immediate)
{
    cSPUIAnimator_s0064_70b0* anim = (cSPUIAssetBrowser_s0064_70b0*)SP::AssetBrowser() ? ((cSPUIAssetBrowser_s0064_70b0*)SP::AssetBrowser())->mAnimator : 0;
    if (!mWinLargeCard) return;
    if (anim) {
        ((cSPUIAnimator*)anim)->RemoveAnimation((EA::COM::IRefCount*)mWinLargeCard.get(), -1);
        ((cSPUIAnimator*)anim)->RemoveAnimation((EA::COM::IRefCount*)mWinLargeCardInputBlocker.get(), -1);
    }
    if (visible) {
        if (mWinLargeCardInputBlocker) mWinLargeCardInputBlocker->SetFlag(1, visible);
        if (anim) {
            if (rect) {
                // grow the card out of the given rectangle
                WindowRect_s0064_78c0 area = mWinLargeCard->GetArea();
                WindowRect_s0064_78c0 from = *(const WindowRect_s0064_78c0*)rect;
                const float width = area.Width();
                const float height = area.Height();
                SetScale(mWinLargeCard, from.Width() / width, from.Height() / height);
                const EA::Point2DT<float>& center = mWinLargeCard->GetParent() ? mWinLargeCard->GetParent()->ToLocal(from.Center()) : from.Center();
                const float x = center.x - width * 0.5f;
                const float y = center.y - height * 0.5f;
                mWinLargeCard->SetLocation(x, y);
                ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreatePositionTarget(mWinLargeCard, EA::Point2DT<float>(0.0f, 0.0f), SPUIHelpers::GetElapsedSeconds(), 0.3f, 0), (EA::COM::IRefCount*)(IWindowS*)mWinLargeCard, 1);
            }
        }
        if (anim) {
            mWinLargeCard->SetLocation(0.0f, 0.0f);
            AnimateAlpha(anim, mWinLargeCard, 0xff, 0.3f);
            AnimateScale(anim, mWinLargeCard, 1.0f, 0.3f);
            SPUIHelpers::SetWindowAlpha((EA::UTFWin::IWindow*)(IWindowS*)mWinLargeCardInputBlocker, 0.0f);
            IWindowS* const blocker = mWinLargeCardInputBlocker;
            ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreateShadeAlphaTarget(blocker, 0xff, SPUIHelpers::GetElapsedSeconds() + 0.3f, 0.15f, 0), (EA::COM::IRefCount*)blocker, 2);
        }
        IAssetViewS* asset = GetSelectedAsset();
        mCurrentLargeAssetView = mLargeAssetViews[asset->GetID()];
        if (!mCurrentLargeAssetView) {
            unsigned defKey = 0xffffffff;
            ((RefPtr_s00ac_8d00*)&mCurrentLargeAssetView)->assign((RefPtr_s00ac_8d00*)&mLargeAssetViews[defKey]);
        }
        const bool ready = mFlag24 && asset->IsReady();
        mCurrentLargeAssetView->Show((int)mpMsgServerHandle, (int)asset, mCallerID, ready, mFlag23d);
        IAudioSystem* audio = GetSystemAT();
        RecordEvent2(0x6c329b06, audio ? audio->GetSetiHandle() : 0);
        SP::MessageServer()->MessageSend(0x5c81b19, 0, 0);
        return;
    }
    if (anim && !immediate) {
        AnimateScale(anim, mWinLargeCard, 0.001f, 0.1f);
        AnimateAlpha(anim, mWinLargeCard, 0, 0.1f);
        AnimateAlpha(anim, mWinLargeCardInputBlocker, 0, 0.1f);
        mLargeCardHideTime = 0.1f;
    } else {
        if (mWinLargeCardInputBlocker) mWinLargeCardInputBlocker->SetFlag(1, false);
    }
    if (!mCurrentLargeAssetView) return;
    mCurrentLargeAssetView->Hide();
    mCurrentLargeAssetView.Reset();
    SP::MessageServer()->MessageSend(0x5c81b25, 0, 0);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00647f40 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00647f40 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00647f40 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc8_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00647f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc12_s00647f40 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc13_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc14_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc15_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc16_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc17_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc18_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc19_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc20_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc21_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc22_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc23_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc24_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc25_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc26_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc27_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc28_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc29_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc30_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc31_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc32_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc33_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc34_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc35_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc36_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc37_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc38_s00647f40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc39_s00647f40 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc40_s00647f40 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013ff80c[];
extern "C" unsigned char g_013ff81c[];
extern "C" unsigned char g_013ff838[];
extern "C" unsigned char g_013ff844[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00961d60_s00647f40 { void FUN_00961d60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
struct il2c_m1_00647f40 {
    __forceinline int f_s00647f40(int t1005) {
        int t1073;
        int t1074;
        int t1083;
        int t1082;
        t1073 = (int)(*(int*)((char*)this + 8));
        t1074 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60_s00647f40*)((int)this))->FUN_00961d60((unsigned int)(t1074), (unsigned int)(t1073));
        t1082 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1083 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1083);
        }
        return t1082;
    }
};
struct il2c_m2_00647f40 {
    __forceinline void f_s00647f40(int t1005, int t1082) {
        int t1093;
        int t1094;
        int t1100;
        t1093 = (int)(*(int*)((char*)this + 8));
        t1094 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60_s00647f40*)((int)this))->FUN_00961d60((unsigned int)(t1094), (unsigned int)(t1093));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1100 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1100);
        }
    }
};
struct il2c_m3_00647f40 {
    __forceinline void f_s00647f40(int t1005, int t1082) {
        int t1104;
        int t1105;
        int t1111;
        t1104 = (int)(*(int*)((char*)this + 8));
        t1105 = (int)(*(int*)((char*)this + 4));
        ((WideHashtable*)((int)this))->DoFreeNodes((void **)t1105, (unsigned int)t1104);
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1111 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1111);
        }
    }
};
struct il2c_m4_00647f40 {
    __forceinline void f_s00647f40(int t1005, int t1082) {
        int t1115;
        int t1116;
        int t1122;
        t1115 = (int)(*(int*)((char*)this + 8));
        t1116 = (int)(*(int*)((char*)this + 4));
        ((WideHashtable*)((int)this))->DoFreeNodes((void **)t1116, (unsigned int)t1115);
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1122 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1122);
        }
    }
};
struct il2c_m5_00647f40 {
    __forceinline int f_s00647f40() {
        int t1130;
        int t1131;
        int t1137;
        t1130 = (int)(*(int*)((char*)this + 4));
        t1131 = (int)(*(int*)((char*)this));
        ((GridOps*)((int)this))->DestroyRange((Entry14 *)t1131, (Entry14 *)t1130);
        t1137 = (int)(*(int*)((char*)((int)this)));
        return t1137;
    }
};
struct il2c_m6_00647f40 {
    __forceinline int f_s00647f40() {
        int t1004;
        int t1005;
        t1004 = (int)(*(int*)((char*)this));
        t1005 = (int)((int)0);
        if (t1004 != t1005) {
            ((il2c_vc0_s00647f40*)(t1004))->s1();
        }
        return t1005;
    }
};
// @ 0x00647f40
void cSPUIAssetGrid::Dtor()
{
    int t1003 = (int)this;
    *(int*)t1003 = (int)g_013ff844;
    *(int*)((char*)t1003 + 4) = (int)g_013ff838;
    *(int*)((char*)t1003 + 8) = (int)g_013ff81c;
    *(int*)((char*)t1003 + 12) = (int)g_013ff80c;
    _ReadWriteBarrier();
    int t1005 = ((il2c_m6_00647f40*)((int)(t1003 + 552)))->f_s00647f40();
    int t1011 = *(int*)((char*)t1003 + 548);
    if (t1011 != t1005) {
        ((il2c_vc1_s00647f40*)t1011)->s2();
    }
    int t1017 = *(int*)((char*)t1003 + 544);
    if (t1017 != t1005) {
        ((il2c_vc2_s00647f40*)t1017)->s1();
    }
    int t1023 = *(int*)((char*)t1003 + 540);
    if (t1023 != t1005) {
        ((il2c_vc3_s00647f40*)t1023)->s1();
    }
    int t1029 = *(int*)((char*)t1003 + 536);
    if (t1029 != t1005) {
        ((il2c_vc4_s00647f40*)t1029)->s1();
    }
    int t1035 = *(int*)((char*)t1003 + 444);
    if (t1035 != t1005) {
        ((il2c_vc5_s00647f40*)t1035)->s1();
    }
    int t1041 = *(int*)((char*)t1003 + 436);
    if (t1041 != t1005) {
        ((il2c_vc6_s00647f40*)t1041)->s2();
    }
    int t1047 = *(int*)((char*)t1003 + 432);
    if (t1047 != t1005) {
        ((il2c_vc7_s00647f40*)t1047)->s2();
    }
    int t1053 = *(int*)((char*)t1003 + 404);
    if (t1053 != t1005) {
        ((il2c_vc8_s00647f40*)t1053)->s1();
    }
    int t1059 = *(int*)((char*)t1003 + 384);
    if (t1059 != t1005) {
        int t1061 = *(int*)((char*)t1003 + 396);
        int t1062 = *(int*)((char*)t1003 + 392);
        int t1063 = *(int*)((char*)t1003 + 388);
        *(int*)((char*)t1003 + 384) = t1005;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1059, (EA::Messaging::IHandler *)t1063, (unsigned int const *)t1062, (unsigned int)t1061, (int)((unsigned int)*(int*)((char*)t1003 + 400)));
    }
    int t1067 = *(int*)((char*)t1003 + 380);
    if (t1067 != t1005) {
        ((il2c_vc9_s00647f40*)t1067)->s1();
    }
    int t1082 = ((il2c_m1_00647f40*)((int)(t1003 + 348)))->f_s00647f40(t1005);
    int t1087 = *(int*)((char*)t1003 + 344);
    if (t1087 != t1005) {
        ((il2c_vc10_s00647f40*)t1087)->s1();
    }
    ((il2c_m2_00647f40*)((int)(t1003 + 312)))->f_s00647f40(t1005, t1082);
    ((il2c_m3_00647f40*)((int)(t1003 + 280)))->f_s00647f40(t1005, t1082);
    ((il2c_m4_00647f40*)((int)(t1003 + 248)))->f_s00647f40(t1005, t1082);
    int t1126 = *(int*)((char*)t1003 + 228);
    if (t1126 != t1005) {
        if (*(int*)((char*)t1126 - 4) != t1005) {
            operator delete[]((void *)t1126);
        }
    }
    int t1137 = ((il2c_m5_00647f40*)((int)(t1003 + 204)))->f_s00647f40();
    if (t1137 != t1005) {
        operator delete[]((void *)t1137);
    }
    int t1140 = *(int*)((char*)t1003 + 200);
    if (t1140 != t1005) {
        ((il2c_vc11_s00647f40*)t1140)->s1();
    }
    int t1147 = *(int*)((char*)t1003 + 196);
    if (t1147 != t1005) {
        ((il2c_vc12_s00647f40*)t1147)->s2();
    }
    int t1152 = *(int*)((char*)t1003 + 192);
    if (t1152 != t1005) {
        ((il2c_vc13_s00647f40*)t1152)->s1();
    }
    int t1157 = *(int*)((char*)t1003 + 188);
    if (t1157 != t1005) {
        ((il2c_vc14_s00647f40*)t1157)->s1();
    }
    int t1162 = *(int*)((char*)t1003 + 184);
    if (t1162 != t1005) {
        ((il2c_vc15_s00647f40*)t1162)->s1();
    }
    int t1167 = *(int*)((char*)t1003 + 180);
    if (t1167 != t1005) {
        ((il2c_vc16_s00647f40*)t1167)->s1();
    }
    int t1172 = *(int*)((char*)t1003 + 176);
    if (t1172 != t1005) {
        ((il2c_vc17_s00647f40*)t1172)->s1();
    }
    int t1177 = *(int*)((char*)t1003 + 172);
    if (t1177 != t1005) {
        ((il2c_vc18_s00647f40*)t1177)->s1();
    }
    int t1182 = *(int*)((char*)t1003 + 168);
    if (t1182 != t1005) {
        ((il2c_vc19_s00647f40*)t1182)->s1();
    }
    int t1187 = *(int*)((char*)t1003 + 164);
    if (t1187 != t1005) {
        ((il2c_vc20_s00647f40*)t1187)->s1();
    }
    int t1192 = *(int*)((char*)t1003 + 160);
    if (t1192 != t1005) {
        ((il2c_vc21_s00647f40*)t1192)->s1();
    }
    int t1197 = *(int*)((char*)t1003 + 156);
    if (t1197 != t1005) {
        ((il2c_vc22_s00647f40*)t1197)->s1();
    }
    int t1202 = *(int*)((char*)t1003 + 152);
    if (t1202 != t1005) {
        ((il2c_vc23_s00647f40*)t1202)->s1();
    }
    int t1207 = *(int*)((char*)t1003 + 148);
    if (t1207 != t1005) {
        ((il2c_vc24_s00647f40*)t1207)->s1();
    }
    int t1212 = *(int*)((char*)t1003 + 144);
    if (t1212 != t1005) {
        ((il2c_vc25_s00647f40*)t1212)->s1();
    }
    int t1217 = *(int*)((char*)t1003 + 140);
    if (t1217 != t1005) {
        ((il2c_vc26_s00647f40*)t1217)->s1();
    }
    int t1222 = *(int*)((char*)t1003 + 136);
    if (t1222 != t1005) {
        ((il2c_vc27_s00647f40*)t1222)->s1();
    }
    int t1227 = *(int*)((char*)t1003 + 132);
    if (t1227 != t1005) {
        ((il2c_vc28_s00647f40*)t1227)->s1();
    }
    int t1232 = *(int*)((char*)t1003 + 128);
    if (t1232 != t1005) {
        ((il2c_vc29_s00647f40*)t1232)->s1();
    }
    int t1237 = *(int*)((char*)t1003 + 124);
    if (t1237 != t1005) {
        ((il2c_vc30_s00647f40*)t1237)->s1();
    }
    int t1242 = *(int*)((char*)t1003 + 120);
    if (t1242 != t1005) {
        ((il2c_vc31_s00647f40*)t1242)->s1();
    }
    int t1247 = *(int*)((char*)t1003 + 116);
    if (t1247 != t1005) {
        ((il2c_vc32_s00647f40*)t1247)->s1();
    }
    int t1252 = *(int*)((char*)t1003 + 112);
    if (t1252 != t1005) {
        ((il2c_vc33_s00647f40*)t1252)->s1();
    }
    int t1257 = *(int*)((char*)t1003 + 108);
    if (t1257 != t1005) {
        ((il2c_vc34_s00647f40*)t1257)->s1();
    }
    int t1262 = *(int*)((char*)t1003 + 104);
    if (t1262 != t1005) {
        ((il2c_vc35_s00647f40*)t1262)->s1();
    }
    int t1267 = *(int*)((char*)t1003 + 100);
    if (t1267 != t1005) {
        ((il2c_vc36_s00647f40*)t1267)->s1();
    }
    int t1272 = *(int*)((char*)t1003 + 96);
    if (t1272 != t1005) {
        ((il2c_vc37_s00647f40*)t1272)->s1();
    }
    int t1277 = *(int*)((char*)t1003 + 92);
    if (t1277 != t1005) {
        ((il2c_vc38_s00647f40*)t1277)->s1();
    }
    int t1282 = *(int*)((char*)t1003 + 88);
    if (t1282 != t1005) {
        ((il2c_vc39_s00647f40*)t1282)->s2();
    }
    int t1287 = *(int*)((char*)t1003 + 24);
    if (t1287 != t1005) {
        ((il2c_vc40_s00647f40*)t1287)->s1();
    }
    *(int*)((char*)t1003 + 12) = (int)g_013ec458;
    *(int*)((char*)t1003 + 8) = (int)g_013eb938;
    *(int*)t1003 = (int)g_013eb394;
}

// @ 0x00648c60
Entry14* GridVec::InsertSorted(Entry14* pos, const Entry14& v)
{
    Entry14* const end = mpEnd;
    bool less = false;
    if (pos != end)
        less = EntryLess(v, *pos);
    Entry14* where = less
        ? FUN_00646030(mpBegin, pos, (const Key12*)&v, mField14)
        : FUN_00646030(pos, end, (const Key12*)&v, mField14);
    if (where != end) {
        if (!EntryLess(v, *where))
            return where;
    }
    return Insert(where, v);
}

// @ 0x00648ce0
__declspec(noinline) Entry14* GridVec::FindOrInsert(const Key12& k)
{
    Entry14* const end = mpEnd;
    Entry14* p = FUN_00646030(mpBegin, end, &k, mField14);
    bool insert = true;
    if (p != end) {
        bool less;
        if (k.a == p->f00) {
            if (k.c == p->f08)
                less = k.b < p->f04;
            else
                less = k.c < p->f08;
        } else {
            less = k.a < p->f00;
        }
        insert = less;
    }
    Entry14* res;
    if (insert) {
        Entry14 value;
        value.f00 = k.a;
        value.f04 = k.b;
        value.f08 = k.c;
        value.h0c.p = 0;
        value.h10.p = 0;
        res = InsertSorted(p, value);
    } else {
        res = p;
    }
    return (Entry14*)((char*)res + 0xc);
}

// @ 0x00648d90
void cSPUIAssetBrowserR::FilterGridEntries(FilterMsg* msg)
{
  IViewRef* view = 0;
  bool showCard = false;
  const float* rect = 0;
  bool multiSelect = false;
  bool range = false;
  if (msg) {
    showCard = msg->b10;
    view = msg->mpView;
    rect = msg->mpRect;
    multiSelect = msg->b18;
    range = msg->b19;
  }
  if (!msg || !multiSelect) {
    for (int i = 0; i < (int)mBan.size(); i++) {
      IViewRef* const selected = mBan[i].GetView();
      if (selected)
        selected->SetFirstUpdate(0);
    }
    mBan.clear();
  }
  if (HasAsset(view)) {
    Key3_s0064_8d90 key = *Body(view)->GetAsset()->GetKey();
    IViewRef* current = view;
    int index = -1;
    if (GetGrid())
      index = AssetGrid()->IndexOfView((SP::cSPAssetView*)view);
    int last = -1;
    if (range && mpGrid && index >= 0) {
      const int lo = ((cSPUIAssetGrid_s0065_35b0*)mpGrid)->GridScanFwd();
      const int hi = ((cSPUIAssetGrid_s0065_35b0*)mpGrid)->GridScanRev();
      if (lo >= 0 && hi >= 0) {
        if (index >= hi)
          last = hi;
        else
          last = lo;
        if (last >= 0)
          mBan.reserve(mBan.size() + abs(last - index));
      }
    }
    do {
      if (GetGrid() && index >= 0) {
        GridEntry* entry = (GridEntry*)AssetGrid()->GetEntry(index);
        if (entry) {
          key = entry->GetKey();
          current = entry->mpView;
        }
      }
      if (key.IsValid()) {
        Elem_s0064_8d90* found = mBan.find(key);
        if (found == mBan.end()) {
          current->SetFirstUpdate(1);
          HeldRefs_s0064_8d90 held;
          held.mpView.Set(current);
          held.mpSub.Set(Body(current)->GetAsset());
          mBan[key] = held;
        } else if (multiSelect && !range) {
          current->SetFirstUpdate(0);
          mBan.erase(found);
          view = 0;
        }
      }
      if (index >= 0 && last >= 0) {
        if (last > index)
          index++;
        else if (last < index)
          index--;
      }
    } while (multiSelect && range && last >= 0 && index != last);
  }
  mBan.set_capacity();
  if (GetVerbPanel()) {
    KeyVec_s0064_8d90 keys;
    keys.reserve(mBan.size());
    for (uint32_t i = 0; i < (uint32_t)mBan.size(); i++) {
      IBanObj_s0064_8d90* asset = mBan[i].GetAsset();
      keys.push_back(asset);
    }
    if (keys.empty()) {
      AssetVerbParams_s0064_8d90 params;
      params.b4 = b236;
      GetVerbPanel()->UpdateItem_006571e0(false, &params, 0);
    } else {
      AssetVerbParams_s0064_8d90 params;
      params.b4 = b236;
      params.f0 = f1a8;
      params.b5 = b24;
      params.f8 = f20;
      params.b6 = 0;
      params.bc = b23d;
      GetVerbPanel()->UpdateItems_00656c70(true, &params, &keys);
    }
  }
  if (showCard && view && Body(view)->GetAsset() && HasHandler(Body(view)->GetAsset()->GetTypeID())) {
    if (rect)
      ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(true, rect, false);
    else if (b2a)
      ShowLargeCardFrom((UIWindowInterface*)Body(view)->GetWindow());
    else
      ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(true, 0, false);
  } else {
    ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(false, 0, true);
  }
  if (GetGrid())
    ((StatsGrid*)GetGrid())->UpdateStatsText();
}

// ---- items of slice s00649340 begin (stand-ins suffixed _s00649340)
// The reload callback walks the retail 0x228-byte browser layout (not the 0x100-byte
// SP::cSPUIAssetBrowser header layout), so it keeps its own stand-in view of that object.
struct SporeGuidePage { bool OnRelease(); };  // defined in SPEditors/SPUISporeGuide.cpp
struct AssetPreview { void Init(); };         // defined in SPEditors/_at_00640000.cpp
namespace SP { extern "C" void* Renderer_0067dd50() throw(...); }  // 0x0067dd50
namespace EA { namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }  // 0x009512c0
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface* w) throw(...);  // 0x00806bf0
void PrepareWebWindow(unsigned int w);  // 0x008098d0

namespace SPUI_s00649340 {
struct IWindow_s00649340 {
    virtual void AddRef();
    virtual void Release();
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15();
    virtual const wchar_t* GetCaption();                         // slot 16 (+0x40)
    virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20();
    virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28();
    virtual void vf29(); virtual void vf30();
    virtual void SetFlag(int flag, bool value);                   // slot 31 (+0x7c)
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64();
    virtual void AddWinProc(void* proc);                          // slot 65 (+0x104)
};

template <typename T>
struct AutoRef {
    T* mpObject;
    AutoRef& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    void Clear() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
};

// Objects with AddRef at slot 0 / Release at slot 1.
struct RefObj0 { virtual void AddRef(); virtual void Release(); };
// Objects with AddRef at slot 1 / Release at slot 2.
struct RefObj1 { virtual void vf0(); virtual void AddRef(); virtual void Release(); };

struct SporeGuidePage : RefObj1 {
    uint32_t pad04[(0x70 - 4) / 4];
    SporeGuidePage();                       // 0x00672400
    void Init(IWindow_s00649340* w);        // 0x00672480
    __forceinline void Shutdown() { ((::SporeGuidePage*)this)->OnRelease(); }                        // 0x006725a0
};
struct AssetWebBrowser : RefObj0 {
    uint32_t pad04[(0xac - 4) / 4];
    AssetWebBrowser();                      // 0x0065b930
    __forceinline void Init(IWindow_s00649340* w, bool b) { ((::cSPUIAssetWebBrowser*)this)->Init(w, (void*)b); } // 0x0065bac0
    void Shutdown();                        // 0x0065b1b0
};
struct FeedEdit : RefObj1 {
    uint32_t pad04[(0x14c - 4) / 4];
    FeedEdit();                             // 0x0065daa0
    __forceinline void Init(IWindow_s00649340* w) { ((SP::cSPUIFeedEdit*)this)->Init((EA::UTFWin::IWindow*)w); }        // 0x0065f700
    __forceinline void Shutdown() { ((::cSPUIFeedEdit*)this)->Shutdown(); }                        // 0x0065ca10
};
struct FeedList : RefObj0 {
    uint32_t pad04[(0x6c - 4) / 4];
    FeedList();                             // 0x00663040
    void Init(IWindow_s00649340* a, void* p, bool b, IWindow_s00649340* c); // 0x00663860
    __forceinline void Shutdown() { ((::FeedList*)this)->FUN_006628d0(); }                        // 0x006628d0
};
struct AssetGrid : RefObj0 {
    uint32_t pad04[(0x1f0 - 4) / 4];
    AssetGrid();                            // 0x00651990
    void Init(IWindow_s00649340* a, IWindow_s00649340* b, IWindow_s00649340* c); // 0x00651ff0
    __forceinline void Shutdown() { ((::cSPUIAssetGrid_s0065_35b0*)this)->GridShutdown(); }                        // 0x00654650
};
struct AssetPreview : RefObj0 {             // 0xa30-byte object at browser+0xb8
    uint32_t pad04[(0xa30 - 4) / 4];
    AssetPreview();                         // 0x00643840
    __forceinline void Init() { ((::AssetPreview*)this)->Init(); }                            // 0x00642860
    void Shutdown();                        // 0x00643d30
};
struct AssetVerbs : RefObj0 {
    uint32_t pad04[(0x5c - 4) / 4];
    AssetVerbs();                           // 0x00656b00
    __forceinline void Init(IWindow_s00649340* w) { ((::cSPUIAssetVerbs*)this)->Init(w); }        // 0x00656b80
    __forceinline void Shutdown() { ((::cSPUIAssetVerbs*)this)->Shutdown(); }                        // 0x006566f0
};

struct IGlideParams {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5();
    virtual void SetDuration(float t);      // +0x18
    virtual void vf7();
    virtual void SetEnabled(bool b);        // +0x20
    virtual void vf9();
    virtual void SetEase(float a, float b); // +0x28
    virtual void vf11();
    virtual void SetMode(int m);            // +0x30
    virtual void vf13();
    virtual void SetRate(float r);          // +0x38
    uint32_t pad04[0x14];
};
struct Vector2_s00649340 { float x, y; Vector2_s00649340(float x_, float y_) : x(x_), y(y_) {} };
struct IGlideOffset {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5();
    virtual void SetOffset(const Vector2_s00649340& v); // +0x18
};
struct GlideRefBase {
    virtual void AddRef();
    virtual void Release();
    uint32_t pad04[2];
};
struct WindowGlide : GlideRefBase, IGlideParams, IGlideOffset {
    uint32_t pad64[3];
    WindowGlide();                          // 0x009700b0
};

struct ScreenInfo { int width; int pad[7]; };
struct IRenderer_s00649340 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual ScreenInfo* GetScreenInfo();    // +0x1c
};
__forceinline IRenderer_s00649340* GetRenderer_s00649340() { return (IRenderer_s00649340*)SP::Renderer_0067dd50(); }

struct StyleManager {
    EA::Text::TextStyle* GetStyle(const wchar_t* name, int flags); // 0x00894670
};
StyleManager* GetStyleManager(bool bCreate); // 0x00885bd0

struct AppPropsInner { uint32_t pad[0x46]; int mSporepediaWebEnabled; }; // +0x118
struct AppProps { uint32_t pad[0xf]; AppPropsInner* mpInner; };          // +0x3c

__forceinline void SetWindowAreaToParent(IWindow_s00649340* w) { SetWindowAreaToParent_00806bf0((UIWindowInterface*)w); }  // 0x00806bf0
__forceinline void BeginModal(IWindow_s00649340* w, int a, int b) { SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)w, (EA::UTFWin::IModalWindowCallback*)a, b != 0); }  // 0x008099a0
__forceinline void PrepareWebWindow(IWindow_s00649340* w) { ::PrepareWebWindow((unsigned int)w); }  // 0x008098d0
__forceinline void SetScale(IWindow_s00649340* w, float sx, float sy) { SetWindowScaleXY((UIWindowInterface*)w, sx, sy); }  // 0x00808190
__forceinline void SetWindowAlpha(IWindow_s00649340* w, float a) { SPUIHelpers::SetWindowAlpha((EA::UTFWin::IWindow*)w, a); }  // 0x00804fc0

struct WinProcBase { uint32_t pad[5]; };

struct Browser_s00649340 {
    uint32_t pad00[2];
    WinProcBase mWinProc;                   // +0x08
    bool mbModal;                           // +0x1c
    char pad1d[0x0c];
    bool mb29;                              // +0x29
    char pad2a[0x2e];
    cSPUILayout* mLayout;                   // +0x58
    uint32_t pad5c;
    AutoRef<IWindow_s00649340> mWin60, mWin64, mWin68, mWin6c, mWin70, mWin74, mWin78, mWin7c,
                     mWin80, mWin84, mWin88, mWin8c, mWin90, mWin94, mWin98, mWin9c, mWinA0;
    uint32_t padA4;
    AutoRef<IWindow_s00649340> mWinA8, mWinAC, mWinB0, mWinB4;
    AutoRef<AssetPreview> mPreview;         // +0xb8
    AutoRef<AssetGrid> mGrid;               // +0xbc
    AutoRef<FeedList> mFeedList;            // +0xc0
    AutoRef<FeedEdit> mFeedEdit;            // +0xc4
    AutoRef<AssetVerbs> mVerbs;             // +0xc8
    uint32_t padCC[(0x1e0 - 0xcc) / 4];
    void* mp1E0;                            // +0x1e0
    uint32_t pad1E4[(0x214 - 0x1e4) / 4];
    float mStyleSize;                       // +0x214
    uint32_t pad218;
    AutoRef<AssetWebBrowser> mWebBrowser;   // +0x21c
    AutoRef<AssetWebBrowser> mWebBrowser2;  // +0x220
    AutoRef<SporeGuidePage> mGuidePage;     // +0x224

    void FilterGridEntries(bool b);         // 0x00648d90
};

__forceinline void* GetUIAllocator() { return EA::UTFWin::GetDefaultAllocator_009512c0(); }  // 0x009512c0

static __forceinline IWindow_s00649340* FindWin(cSPUILayout* layout, unsigned int id, bool recurse) {
    return (IWindow_s00649340*)layout->FindWindowByID(id, recurse);
}

static __forceinline void SetupGlide(WindowGlide* glide) {
    glide->SetEnabled(true);
    glide->SetDuration(0.5f);
    glide->SetEase(0.2f, 0.2f);
    glide->SetMode(2);
    glide->SetRate(10.0f);
    ScreenInfo info = *GetRenderer_s00649340()->GetScreenInfo();
    glide->SetOffset(Vector2_s00649340((float)info.width * 1.5f, 0.0f));
}
} // namespace SPUI_s00649340

// @ 0x00649340
extern "C" void __cdecl FUN_00649340(void* unusedSelf, cSPUILayout* layout, bool bLoad)
{
    using namespace SPUI_s00649340;
    Browser_s00649340* self = (Browser_s00649340*)unusedSelf;
    if (!bLoad) {
        self->FilterGridEntries(false);
        if (self->mWin64.mpObject)
            SPUIHelpers::EndModal((EA::UTFWin::IWindow*)self->mWin64.mpObject, 0, false);
        if (self->mGuidePage.mpObject) {
            self->mGuidePage.mpObject->Shutdown();
            self->mGuidePage = 0;
        }
        if (self->mWebBrowser.mpObject) {
            self->mWebBrowser.mpObject->Shutdown();
            self->mWebBrowser = 0;
        }
        if (self->mWebBrowser2.mpObject) {
            self->mWebBrowser2.mpObject->Shutdown();
            self->mWebBrowser2 = 0;
        }
        if (self->mFeedList.mpObject) {
            self->mFeedList.mpObject->Shutdown();
            self->mFeedList.Clear();
        }
        if (self->mFeedEdit.mpObject) {
            self->mFeedEdit.mpObject->Shutdown();
            self->mFeedEdit = 0;
        }
        if (self->mGrid.mpObject) {
            self->mGrid.mpObject->Shutdown();
            self->mGrid.Clear();
        }
        if (self->mPreview.mpObject) {
            self->mPreview.mpObject->Shutdown();
            self->mPreview.Clear();
        }
        if (self->mVerbs.mpObject) {
            self->mVerbs.mpObject->Shutdown();
            self->mVerbs = 0;
        }
        return;
    }

    self->mWin64 = FindWin(self->mLayout,0x53c6dc80, true);
    self->mWin80 = FindWin(self->mLayout,0xd40f99b8, true);
    if (self->mWin64.mpObject) {
        IWindow_s00649340* w = self->mWin64.mpObject;
        void* proc = (uintptr_t)self ? (void*)&self->mWinProc : 0;
        w->AddWinProc(proc);
        SetWindowAreaToParent(self->mWin64.mpObject);
        self->mWin64.mpObject->SetFlag(1, false);
    }
    if (self->mWin80.mpObject) {
        SetWindowAreaToParent(self->mWin80.mpObject);
        self->mWin80.mpObject->SetFlag(1, false);
    }

    self->mWin60 = FindWin(self->mLayout,0x061da4d6, true);
    self->mWin98 = FindWin(self->mLayout,0x058c80b8, true);
    if (self->mWin98.mpObject) {
        self->mGuidePage = new ("UI", 0, 0, 0, 0) SPUI_s00649340::SporeGuidePage();
        self->mGuidePage.mpObject->Init(self->mWin98.mpObject);
    }

    self->mWin90 = FindWin(self->mLayout,0xd4a1f5f0, true);
    if (self->mWin90.mpObject) {
        if (((SPUI_s00649340::AppProps*)SP::sAppProperties)->mpInner->mSporepediaWebEnabled)
            PrepareWebWindow(self->mWin64.mpObject);
        WindowGlide* glide = new (8, "UI/Sporepedia webpage Window Glide", GetUIAllocator()) WindowGlide();
        if (glide) glide->AddRef();
        glide->SetEnabled(true);
        glide->SetDuration(0.5f);
        glide->SetEase(0.2f, 0.2f);
        glide->SetMode(2);
        glide->SetRate(10.0f);
        ScreenInfo info = *GetRenderer_s00649340()->GetScreenInfo();
        float x = (float)info.width * 1.5f;
        float y = 0.0f;
        Vector2_s00649340 off(x, y);
        glide->SetOffset(off);
        self->mWin90.mpObject->AddWinProc(glide);
        self->mWebBrowser = new ("UI", 0, 0, 0, 0) AssetWebBrowser();
        self->mWebBrowser.mpObject->Init(self->mWin90.mpObject, false);
        self->mFeedEdit = new ("UI", 0, 0, 0, 0) FeedEdit();
        self->mFeedEdit.mpObject->Init(self->mWin90.mpObject);
        glide->Release();
    }

    self->mWin94 = FindWin(self->mLayout,0x062983b8, true);
    if (self->mWin94.mpObject) {
        self->mWebBrowser2 = new ("UI", 0, 0, 0, 0) AssetWebBrowser();
        self->mWebBrowser2.mpObject->Init(self->mWin94.mpObject, true);
    }

    self->mWinB0 = FindWin(self->mLayout,0xb44ec3db, true);
    if (self->mWinB0.mpObject) {
        const wchar_t* name = self->mWinB0.mpObject->GetCaption();
        EA::Text::TextStyle* style = GetStyleManager(true)->GetStyle(name, 0);
        if (style) self->mStyleSize = style->mfSize;
    }

    self->mWinB4 = FindWin(self->mLayout,0x066787d8, true);
    self->mWin9c = FindWin(self->mLayout,0x94174874, true);
    if (self->mWin9c.mpObject) {
        SetScale(self->mWin9c.mpObject, 0.1f, 0.1f);
        SetWindowAlpha(self->mWin9c.mpObject, 0.0f);
        self->mWin9c.mpObject->SetFlag(1, true);
    }

    self->mWinA0 = FindWin(self->mLayout,0x94177e4a, true);
    self->mWin84 = FindWin(self->mLayout,0x34ac3265, true);
    self->mWin88 = FindWin(self->mLayout,0x25c6faed, true);
    self->mWin8c = FindWin(self->mLayout,0x05ac4930, true);
    self->mWinAC = FindWin(self->mLayout,0x05cd544b, true);
    self->mWinA8 = FindWin(self->mLayout,0x0580ab50, true);
    if (self->mWinA8.mpObject) {
        self->mVerbs = new ("UI", 0, 0, 0, 0) AssetVerbs();
        self->mVerbs.mpObject->Init(self->mWinA8.mpObject);
    }

    self->mWin68 = FindWin(self->mLayout,0x53c5b390, true);
    self->mWin6c = FindWin(self->mLayout,0x07de7437, true);
    if (self->mWin68.mpObject && self->mWin6c.mpObject) {
        self->mFeedList = new ("UI", 0, 0, 0, 0) SPUI_s00649340::FeedList();
        if (self->mp1E0)
            self->mFeedList.mpObject->Init(self->mWin68.mpObject, self->mp1E0, self->mb29,
                                           self->mWin6c.mpObject);
    }

    self->mWin70 = FindWin(self->mLayout,0x53c5b392, true);
    self->mWin74 = FindWin(self->mLayout,0x53c5b391, true);
    if (self->mWin74.mpObject) {
        WindowGlide* glide = new (8, "UI/Asset Window Glide", GetUIAllocator()) WindowGlide();
        if (glide) glide->AddRef();
        glide->SetEnabled(true);
        glide->SetDuration(0.5f);
        glide->SetEase(0.2f, 0.2f);
        glide->SetMode(2);
        glide->SetRate(10.0f);
        ScreenInfo info = *GetRenderer_s00649340()->GetScreenInfo();
        float x = (float)info.width * 1.5f;
        float y = 0.0f;
        Vector2_s00649340 off(x, y);
        glide->SetOffset(off);
        self->mWin74.mpObject->AddWinProc(glide);
        glide->Release();
    }

    self->mWin78 = FindWin(self->mLayout,0x06737680, true);
    self->mWin7c = FindWin(self->mLayout,0x07d13d88, true);
    if (self->mWin74.mpObject && self->mWin78.mpObject && self->mWin7c.mpObject) {
        self->mGrid = new ("UI", 0, 0, 0, 0) SPUI_s00649340::AssetGrid();
        self->mGrid.mpObject->Init(self->mWin74.mpObject, self->mWin78.mpObject, self->mWin7c.mpObject);
        self->mPreview = new ("UI", 0, 0, 0, 0) SPUI_s00649340::AssetPreview();
        self->mPreview.mpObject->Init();
    }

    if (self->mbModal && self->mWin64.mpObject)
        BeginModal(self->mWin64.mpObject, 0, 0);
    self->FilterGridEntries(false);
}
// ---- items of slice s00649340 end

// @ 0x00649f60
void cSPUIAssetBrowser_s0064_9f60::FUN_00649f60(EA::UTFWin::IWindow* param_2, char param_3)
{
    EA::UTFWin::IWindow* old = mpField5C;
    if (param_2 != old) {
        if (param_2)
            ((void (__thiscall *)(void *))(*(void ***)param_2)[0])(param_2);
        mpField5C = param_2;
        if (old)
            ((void (__thiscall *)(void *))(*(void ***)old)[1])(old);
    }
    mField29 = (uint8_t)param_3;
    if (param_3 == 0) {
        ((cSPUIAssetBrowser_s0064_70b0*)this)->CreateLargeAssetViews();
        ((SP::cSPUIAssetBrowser*)this)->PreloadTextures();
    }

    void* animMem = operator new[](0x20, g_szAssetAnimatorName, 0, 0, 0, 0);
    void* anim = animMem ? new (animMem) cSPUIAnimator : 0;
    mpAnimator = anim;

    void* pm = SP::PropertyManager();
    if (mpProperty) {
        void* t = mpProperty;
        mpProperty = 0;
        ((void (__thiscall *)(void *))(*(void ***)t)[1])(t);
    }
    ((void (__thiscall *)(void *, unsigned int, unsigned int, void **))
        (*(void ***)pm)[0x2c / 4])(pm, 0xb55619c2, 0x851d4139, &mpProperty);

    void* mem2 = operator new[](0x18, g_szSporepediaName, 0, 0, 0, 0);
    cSPUILayout* obj = mem2 ? new (mem2) cSPUILayout : 0;
    cSPUILayout* oldLayout = mpLayout;
    if (obj != oldLayout) {
        if (obj)
            obj->AddRef();
        mpLayout = obj;
        if (oldLayout)
            oldLayout->Release();
    }

    EA::ResourceMan::Key key;
    key.mInstance = ((unsigned char)param_3 != 0) ? 0x37c1b824u : 0x7c6511a1u;
    key.mType = 0x510a95b;
    key.mGroup = g_152579c;
    mpLayout->Init(key, 0, 0x5b598fa);
    mpLayout->SetParentWin(mpField5C, 1, 0x5b598fa);
    mpLayout->SetReloadCallback(FUN_00649340, this);
    FUN_00649340(this, mpLayout, 1);

    if (param_3 != 0) {
        void* msg = SP::MessageServer();
        mpField184 = this;
        mpField190 = 0;
        mpField180 = msg;
        mpField188 = g_13ff904;
        mField18C = 3;
        if (msg) {
            for (unsigned i = 0; i < 3; ++i)
                ((void (__thiscall *)(void *, void *, void *))
                    (*(void ***)msg)[0x24 / 4])(msg, this, g_13ff904[i]);
        }
    } else {
        void* msg = SP::MessageServer();
        mpField184 = this;
        mpField190 = 0;
        mpField180 = msg;
        mpField188 = g_13ff890;
        mField18C = 0x1d;
        if (msg) {
            for (unsigned i = 0; i < 0x1d; ++i)
                ((void (__thiscall *)(void *, void *, void *))
                    (*(void ***)msg)[0x24 / 4])(msg, this, g_13ff890[i]);
        }
    }

    void* mem3 = operator new[](0x78, g_szSporepediaName, 0, 0, 0, 0);
    void* g = mem3 ? ((AssetBrowserExt*)mem3)->Ctor_005ccbb0() : 0;
    void* oldG = g_15ee298;
    if (g != oldG) {
        if (g)
            ((void (__thiscall *)(void *))(*(void ***)g)[1])(g);
        g_15ee298 = g;
        if (oldG)
            ((void (__thiscall *)(void *))(*(void ***)oldG)[2])(oldG);
    }
    void* a = FUN_0067de40();
    void* b = ((void* (__thiscall *)(void *))(*(void ***)a)[0x20 / 4])(a);
    ((void (__thiscall *)(void *, void *))(*(void ***)b)[0x1c / 4])(b, g_15ee298);

    if (((AppProps*)SP::sAppProperties)->mpInner->mField118 != 0 && param_3 == 0) {
        void* w = mpLayout->FindWindowByID(0x447060a, 1);
        if (w) {
            ((void (__thiscall *)(void *, int, int))(*(void ***)w)[0x7c / 4])(w, 2, 0);
            ((void (__thiscall *)(void *, int, int))(*(void ***)w)[0x7c / 4])(w, 1, 0);
        }
    }
}

struct il2c_vc0_s0064a220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc1_s0064a220 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s0064a220 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0064a220 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s0064a220 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s0064a220 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s0064a220 {
    virtual ~il2c_vc6_s0064a220();
};
struct il2c_vc7_s0064a220 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s0064a220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc9_s0064a220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
struct il2c_vc10_s0064a220 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc11_s0064a220 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015ee298[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00648d90_s0064a220 { void FUN_00648d90(unsigned int); };
struct C_0065b1b0_s0064a220 { void FUN_0065b1b0(); };
struct C_00693230_s0064a220 { void FUN_00693230(unsigned int, unsigned int); };
struct C_00961d60_s0064a220 { void FUN_00961d60(unsigned int, unsigned int); };
struct il2c_m1_0064a220 {
    __forceinline void f_s0064a220(int t1003) {
        int t1009;
        int t1010;
        t1009 = (int)(*(int*)((char*)this + 8));
        t1010 = (int)(*(int*)((char*)this + 4));
        ((WideHashtable*)((C_00693230_s0064a220*)((int)this)))->DoFreeNodes((void **)t1010, (unsigned int)t1009);
        *(int*)((char*)((int)this) + 12) = (int)(t1003);
    }
};
struct il2c_m2_0064a220 {
    __forceinline void f_s0064a220(int t1003) {
        int t1016;
        int t1017;
        t1016 = (int)(*(int*)((char*)this + 8));
        t1017 = (int)(*(int*)((char*)this + 4));
        ((WideHashtable*)((C_00693230_s0064a220*)((int)this)))->DoFreeNodes((void **)t1017, (unsigned int)t1016);
        *(int*)((char*)((int)this) + 12) = (int)(t1003);
    }
};
struct il2c_m3_0064a220 {
    __forceinline void f_s0064a220(int t1003) {
        int t1023;
        int t1024;
        t1023 = (int)(*(int*)((char*)this + 8));
        t1024 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60_s0064a220*)((int)this))->FUN_00961d60((unsigned int)(t1024), (unsigned int)(t1023));
        *(int*)((char*)((int)this) + 12) = (int)(t1003);
    }
};
// @ 0x0064a220
void cSPUIAssetBrowser_s0064_9f60::Shutdown()
{
    int t1003 = 0;
    ((C_00648d90_s0064a220*)this)->FUN_00648d90(t1003);
    ((il2c_m1_0064a220*)((int)((int)this + 248)))->f_s0064a220(t1003);
    ((il2c_m2_0064a220*)((int)((int)this + 280)))->f_s0064a220(t1003);
    ((il2c_m3_0064a220*)((int)((int)this + 312)))->f_s0064a220(t1003);
    int t1030 = *(int*)&mpFieldA4;
    if (t1030 != t1003) {
        ((il2c_vc0_s0064a220*)t1030)->s8();
        int t1036 = *(int*)&mpFieldA4;
        if (t1036 != t1003) {
            *(int*)&mpFieldA4 = t1003;
            ((il2c_vc1_s0064a220*)t1036)->s1();
        }
    }
    int t1042 = *(int*)&mpField21C;
    if (t1042 != t1003) {
        ((C_0065b1b0_s0064a220*)t1042)->FUN_0065b1b0();
        int t1046 = *(int*)&mpField21C;
        if (t1046 != t1003) {
            *(int*)&mpField21C = t1003;
            ((il2c_vc2_s0064a220*)t1046)->s1();
        }
    }
    int t1052 = *(int*)&mpField220;
    if (t1052 != t1003) {
        ((C_0065b1b0_s0064a220*)t1052)->FUN_0065b1b0();
        int t1056 = *(int*)&mpField220;
        if (t1056 != t1003) {
            *(int*)&mpField220 = t1003;
            ((il2c_vc3_s0064a220*)t1056)->s1();
        }
    }
    int t1062 = *(int*)&mpFieldC4;
    if (t1062 != t1003) {
        ((cSPUIFeedEdit*)t1062)->Shutdown();
        int t1066 = *(int*)&mpFieldC4;
        if (t1066 != t1003) {
            *(int*)&mpFieldC4 = t1003;
            ((il2c_vc4_s0064a220*)t1066)->s2();
        }
    }
    int t1072 = *(int*)&mpLayout;
    if (t1072 != t1003) {
        ((cSPUILayout*)t1072)->Shutdown(true);
        int t1076 = *(int*)&mpLayout;
        if (t1076 != t1003) {
            *(int*)&mpLayout = t1003;
            ((il2c_vc5_s0064a220*)t1076)->s2();
        }
    }
    int t1082 = *(int*)&mpAnimator;
    if (t1082 != t1003) {
        delete (il2c_vc6_s0064a220*)t1082;
        *(int*)&mpAnimator = t1003;
    }
    int t1088 = *(int*)&mpField1BC;
    if (t1088 != t1003) {
        *(int*)&mpField1BC = t1003;
        ((il2c_vc7_s0064a220*)t1088)->s1();
    }
    int t1094 = *(int*)&mpField180;
    if (t1094 != t1003) {
        int t1098 = *(int*)&mpField184;
        *(int*)&mpField180 = t1003;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1094, (EA::Messaging::IHandler *)t1098, (unsigned int const *)(*(int*)&mpField188), (unsigned int)mField18C, (int)(*(int*)&mpField190));
    }
    if ((int)(*(int*)g_015ee298) != t1003) {
        ((il2c_vc9_s0064a220*)((int)((il2c_vc8_s0064a220*)(int)((int(__cdecl*)(...))&FUN_0067de40)())->s8()))->s8((int)(*(int*)g_015ee298));
        int t1118 = (int)(*(int*)g_015ee298);
        if (t1118 != t1003) {
            *(int*)g_015ee298 = t1003;
            ((il2c_vc10_s0064a220*)t1118)->s2();
        }
    }
    int t1124 = *(int*)&mpField218;
    if (t1124 != t1003) {
        *(int*)&mpField218 = t1003;
        ((il2c_vc11_s0064a220*)t1124)->s1();
        return;
    }
}

// @ 0x0064a400
void cSPUIAssetBrowser_s0064_9f60::SetVisibility(int param_2, int param_3, int param_4)
{
    if (((AppProps*)SP::sAppProperties)->mpInner->mField118 != 0 && (uint8_t)param_4 == 0)
        set894(param_2);

    uint8_t vis = (uint8_t)param_2;
    bool changed = (mIsVisible != vis);
    if (changed) {
        mIsVisible = vis;
        if (mField234 == 0) {
            void* sys = GetSystemAT();
            uint32_t v = sys ? ((uint32_t (__thiscall *)(void *))(*(void ***)sys)[0x20 / 4])(sys) : 0;
            unsigned int key = mIsVisible ? 0xe9d90d92u : 0xcf6e96b7u;
            RecordEvent2(key, v);
        }
    } else {
        if (mField1D != 0)
            return;
    }
    mField1D = 1;

    if (mpFieldB4) {
        SP::cString s;
        s.Load(0x7c6511a1, 0x5b1a59e, g_szWelcome);
        void* pB4 = mpFieldB4;
        typedef void (__thiscall *SetTextFn)(void*, const wchar_t*);
        SetTextFn* pfn = (SetTextFn*)((*(char***)pB4) + 0x20);
        (*pfn)(pB4, s.c_str());
    }
    if (mpFieldAC) {
        ((void (__thiscall *)(void *, int, void *))(*(void ***)mpFieldAC)[0x7c / 4])
            (mpFieldAC, 1, (void*)param_2);
    }
    if ((uint8_t)param_3 != 0) {
        if (mpField1A0) {
            cString_s0064_9f60 tmp;
            tmp.mp0 = 0; tmp.mp1 = 0; tmp.mp2 = 0;
            ((void (__thiscall *)(void *, cString_s0064_9f60 *))(*(void ***)mpField1A0)[0])(mpField1A0, &tmp);
        }
        if (mpField1A4) {
            cString_s0064_9f60 tmp;
            tmp.mp0 = 0; tmp.mp1 = 0; tmp.mp2 = 0;
            ((void (__thiscall *)(void *, cString_s0064_9f60 *))(*(void ***)mpField1A4)[0])(mpField1A4, &tmp);
            if (tmp.mp0 != 0 && ((EastlBlockHeader*)tmp.mp0 - 1)->mCount != 0)
                operator delete[](tmp.mp0);
        }
    }
    if ((uintptr_t)this & 0x100) {
        if ((uintptr_t)this & 0x200) {
            mpField1A0 = 0; mpField1A4 = 0; mpField1A8 = 0;
        } else {
            mpField1A0 = 0; mpField1A4 = 0; mpField1A8 = 0;
        }
    } else {
        if ((uintptr_t)this & 0x200) {
            mpField1A0 = 0; mpField1A4 = 0; mpField1A8 = 0;
        } else {
            mpField1A0 = 0; mpField1A4 = 0; mpField1A8 = 0;
        }
    }
    _ReadWriteBarrier();
    if ((uintptr_t)this & 0x400) {
        if (mpField1B0) {
            void* p = mpField1B0;
            mpField1B0 = 0;
            ((void (__thiscall *)(void *))(*(void ***)p)[2])(p);
        }
        if (mpField1B4) {
            void* p = mpField1B4;
            mpField1B4 = 0;
            ((void (__thiscall *)(void *))(*(void ***)p)[2])(p);
        }
    } else {
        if (mpField1B0) {
            void* p = mpField1B0;
            mpField1B0 = 0;
            ((void (__thiscall *)(void *))(*(void ***)p)[2])(p);
        }
        if (mpField1B4) {
            void* p = mpField1B4;
            mpField1B4 = 0;
            ((void (__thiscall *)(void *))(*(void ***)p)[2])(p);
        }
    }
    if (mpFieldC0) {
        ((FeedList*)mpFieldC0)->FUN_00662920(*(bool*)&mIsVisible);
        if (mIsVisible != 0) {
            if (mField1E != 0 && mField28 == 0) {
                ((FeedList*)mpFieldC0)->FUN_006629e0();
            } else {
                mField1E = 1;
                ((cSPUIFeedList*)mpFieldC0)->FUN_006634d0();
            }
        }
    }
    if (mpFieldBC)
        ((Eaf0*)mpFieldBC)->SetVisible(*(bool*)&mIsVisible);
    if (mpField224 && mIsVisible == 0 && mpField98) {
        ((void (__thiscall *)(void *, int, int))(*(void ***)mpField98)[0x7c / 4])(mpField98, 1, 0);
    }
    if (mIsVisible != 0) {
        if (mpField210)
            ((SP::cSPUIAssetBrowser*)this)->SetWebBrowserVisibility(*(bool*)&mIsVisible, (unsigned int)mpField210);
    } else {
        if (mpField21C)
            mpField21C->FUN_0065b510();
        param_3 = 0;
        {
            void* auth = SP::Pollen::AuthManager();
            ((void (__thiscall *)(void *))(*(void ***)auth)[0x24 / 4])(auth);
        }
        if (mpField64) {
            void* r = ((void* (__thiscall *)(void *, unsigned int, int))
                        (*(void ***)mpField64)[0xf0 / 4])(mpField64, 0x561e0a8, 1);
            if (r)
                ((void (__thiscall *)(void *, int, int))(*(void ***)r)[0x7c / 4])(r, 1, 0);
        }
        if (mpField90)
            ((void (__thiscall *)(void *, int, int))(*(void ***)mpField90)[0x7c / 4])(mpField90, 1, 0);
        if (mpField21C)
            mpField21C->SetActive(false);
    }
    if (mIsVisible == 0) {
        {
            void* auth = SP::Pollen::AuthManager();
            ((void (__thiscall *)(void *))(*(void ***)auth)[0x24 / 4])(auth);
        }
        if (mpField64) {
            void* r = ((void* (__thiscall *)(void *, unsigned int, int))
                        (*(void ***)mpField64)[0xf0 / 4])(mpField64, 0x561e0a8, 1);
            if (r)
                ((void (__thiscall *)(void *, int, int))(*(void ***)r)[0x7c / 4])(r, 1, 0);
        }
        if (mpField94)
            ((void (__thiscall *)(void *, int, int))(*(void ***)mpField94)[0x7c / 4])(mpField94, 1, 0);
        if (mpField220)
            mpField220->SetActive(false);
    }
    if (mpField70)
        ((void (__thiscall *)(void *, int, int))(*(void ***)mpField70)[0x7c / 4])
            (mpField70, 1, (int)mIsVisible);
    if (mpField80)
        ((void (__thiscall *)(void *, int, int))(*(void ***)mpField80)[0x7c / 4])
            (mpField80, 1, (int)mIsVisible);
    if (mpField88) {
        if ((uint8_t)param_4 != 0)
            ((void (__thiscall *)(void *, int, int))(*(void ***)mpField88)[0x7c / 4])(mpField88, 1, (int)mIsVisible);
        else
            ((void (__thiscall *)(void *, int, int))(*(void ***)mpField88)[0x7c / 4])(mpField88, 1, 0);
    }
    if (mpField8c)
        ((void (__thiscall *)(void *, int, int))(*(void ***)mpField8c)[0x7c / 4])
            (mpField8c, 1, (int)mIsVisible);

    if (changed && (uint8_t)param_4 == 0) {
        cSPUILayoutManager* lm = SPUIHelpers::GetLayoutManager();
        if ((uint8_t)param_2 == 0) {
            lm->SetWorldVisibility(0x5b598f9, 0);
            lm->SetWorldVisibility(0x5b598f6, 0);
            lm->SetWorldVisibility(0x5b598f7, 0);
            lm->SetAllWorldsVisibility(1);
        } else {
            lm->SetAllWorldsVisibility(0);
            lm->SetWorldVisibility(0x5b598f9, 1);
            lm->SetWorldVisibility(0x5b598f6, 1);
            lm->SetWorldVisibility(0x5b598f7, 1);
        }
    }

    if (mpField64) {
        if (mIsVisible != 0) {
            ((void (__thiscall *)(void *, int, int))(*(void ***)mpField64)[0x7c / 4])(mpField64, 1, 1);
            void* wm = SP::WindowManager();
            ((void (__thiscall *)(void *, int, void *))(*(void ***)wm)[0x4c / 4])(wm, 1, mpField64);
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)mpField64, 0, false);
        } else {
            SPUIHelpers::EndModal(mpField64, 0, false);
        }
        if (mpField5C && mpField80) {
            ((void (__thiscall *)(void *, void *))(*(void ***)mpField5C)[0xe8 / 4])(mpField5C, mpField80);
            ((void (__thiscall *)(void *, void *))(*(void ***)mpField5C)[0xe8 / 4])(mpField5C, mpField64);
        }
    }

    {
        void* ms = SP::MessageServer();
        if (ms) {
            if ((uint8_t)param_4 == 0) {
                ((void (__thiscall *)(void *, unsigned int, int, int))
                    (*(void ***)ms)[0x14 / 4])(ms, 0x539a4ce + (unsigned int)(mIsVisible == 0),
                                               (mField24 != 0), 0);
            }
            if (mIsVisible != 0) {
                if (mpFieldBC) {
                    ((SP::cPollinator_s0061_2270*)Pollinator_0067cb30())->ProcessTransactionTick();
                }
                ((void (__thiscall *)(void *, unsigned int, int, int))
                    (*(void ***)ms)[0x14 / 4])(ms, 0x53dd093, 0, 0);
            } else {
                if (mpField1BC) {
                    void* p = mpField1BC;
                    mpField1BC = 0;
                    ((void (__thiscall *)(void *))(*(void ***)p)[1])(p);
                }
            }
        }
    }

    if ((uint8_t)param_3 == 0)
        ((cSPUIAssetBrowserR*)this)->FilterGridEntries(0);
    else
        ((cSPUIAssetBrowserR*)this)->FilterGridEntries(0);
    if ((uint8_t)param_4 == 0) {
        ((cUIHints*)SP::HintManager())->SetEnabled((char)(mIsVisible == 0), 1);
        if (mIsVisible != 0) {
            void* em = SP::EffectsManager();
            if (em) {
                if (mpField17C) {
                    void* p = mpField17C;
                    mpField17C = 0;
                    ((void (__thiscall *)(void *))(*(void ***)p)[1])(p);
                }
                bool ok = ((bool (__thiscall *)(void *, unsigned int, int, void **))
                            (*(void ***)em)[0x2c / 4])(em, 0x4c4ba0a9, 0, &mpField17C);
                if (ok) {
                    ((void (__thiscall *)(void *, int))(*(void ***)mpField17C)[2])(mpField17C, 0);
                }
            }
            {
                void* ms = SP::MessageServer();
                ((void (__thiscall *)(void *, unsigned int, int, int, int))
                    (*(void ***)ms)[0x18 / 4])(ms, 0x5e7cb29, 0, 0, 0);
            }
            return;
        }
        if ((uintptr_t)this & 0x800) {
            if (mpField17C) {
                ((void (__thiscall *)(void *, int))(*(void ***)mpField17C)[0xc / 4])(mpField17C, 0);
                if (mpField17C) {
                    void* p = mpField17C;
                    mpField17C = 0;
                    ((void (__thiscall *)(void *))(*(void ***)p)[1])(p);
                }
            }
        } else {
            if (mpField17C) {
                ((void (__thiscall *)(void *, int))(*(void ***)mpField17C)[0xc / 4])(mpField17C, 0);
                if (mpField17C) {
                    void* p = mpField17C;
                    mpField17C = 0;
                    ((void (__thiscall *)(void *))(*(void ***)p)[1])(p);
                }
            }
        }
        {
            void* e = SP::Renderer();
            ((void (__thiscall *)(void *, int, int))(*(void ***)e)[0x60 / 4])(e, 0x16, 2);
        }
    }
}

// @ 0x0064a990
extern "C" void __cdecl FUN_0064a990(cSPUIAssetBrowserLaunch* param) throw(...)
{
    cSPUIAssetBrowser_s0064_9f60* b = (cSPUIAssetBrowser_s0064_9f60*)SP::AssetBrowser();
    if (!b)
        return;

    bool flag = false;
    b->LoadConfigFile(*param, flag);
    b->SetVisibility(1, 0, 0);

    bool bl = (param->mField24 != 0 && param->mField18 != 0 && param->mField13 == 0);

    if (b->mpField60) {
        b->mField2A = !bl;
        ((EA::UTFWin::IWindow*)b->mpField60)->SetFlag(1, !bl);
    }
    if (b->mpField84) {
        unsigned int arg = bl ? 0 : 0x8d3c5672;
        ((void (__thiscall *)(void *, unsigned int))(*(void ***)b->mpField84)[0xac / 4])
            (b->mpField84, arg);
    }
    {
        void* np = (void*)param->mField40;
        void* op = b->mpField1B0;
        if (np != op) {
            if (np)
                ((void (__thiscall *)(void *))(*(void ***)np)[1])(np);
            b->mpField1B0 = np;
            if (op)
                ((void (__thiscall *)(void *))(*(void ***)op)[2])(op);
        }
    }
    {
        void* np = (void*)param->mField44;
        void* op = b->mpField1B4;
        if (np != op) {
            if (np)
                ((void (__thiscall *)(void *))(*(void ***)np)[1])(np);
            b->mpField1B4 = np;
            if (op)
                ((void (__thiscall *)(void *))(*(void ***)op)[2])(op);
        }
    }

    extern char vtbl_013ff7f0[];
    extern char vtbl_013f6c9c[];
    MsgAssoc msg;
    msg.mField08 = 0;
    msg.mField00 = (unsigned int)vtbl_013ff7f0;
    msg.mField04 = (unsigned int)vtbl_013f6c9c;
    msg.mField0C = 0x54495773;
    msg.mField1C = param->mField38;
    msg.mField20 = param->mField3C;
    msg.mField14 = param->mField30;
    msg.mField18 = param->mField2C;
    msg.mField24 = param->mField18;
    msg.mField28 = param->mField1C;
    msg.mField2C = param->mField20;
    msg.mField30 = param->mField24;
    msg.mField31 = 0;
    msg.mField32 = flag;
    msg.mField33 = 0;
    msg.mField10 = param->mField08;
    msg.mField34 = param->mField34;
    msg.mField38 = param->mField28;

    void* ms = SP::MessageServer();
    ((void (__thiscall *)(void *, unsigned int, void *, int))(*(void ***)ms)[0x14 / 4])
        (ms, 0x54495773, &msg, 0);
}

// @ 0x0064ab20
void cSPUIAssetBrowser_s0064_9f60::Update()
{
    if (!mIsVisible)
        return;
    if (!mField25)
        return;
    if (!mField29 && ((State*)SP::SporeGuide())->mField1C)
        return;
    if (mpFieldBC != 0 && (mField234 || mField1C8)) {
        void* p = mpFieldBC;  // tested a second time, as retail does
        _ReadWriteBarrier();
        if (p != 0)
            return;
    }

    bool v;
    if (mField29 && ((State*)SP::AssetBrowser())->mField1C)
        v = true;
    else
        v = false;
    SetVisibility(0, 1, v);
    UpdateMouseFocus(1);
}

extern "C" void __cdecl FUN_00ad0e52(...);
struct il2c_vc0_s0064aba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" unsigned char g_013f6c9c[];
extern "C" unsigned char g_013ff7f0[];
struct C_00645620_s0064aba0 { void FUN_00645620(unsigned int, unsigned int); };
struct C_0064a400_s0064aba0 { void FUN_0064a400(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x0064aba0
void __cdecl FUN_0064aba0(void* param)
{
    char v_l133;
    int v_l132[18];
    int v_l60[15];
    int t1003 = (int)SP::SporeGuide();
    int t1007 = 0;
    if (t1003 != t1007) {
        (v_l132[1]) = t1007;
        (v_l132[2]) = t1007;
        (v_l132[3]) = t1007;
        (*(unsigned char*)&v_l132[4]) = (unsigned char)((unsigned char)t1007);
        (*(unsigned char*)((char*)&v_l132[0] + 17)) = (unsigned char)((unsigned char)t1007);
        (*(unsigned char*)((char*)&v_l132[0] + 18)) = (unsigned char)((unsigned char)t1007);
        (*(unsigned char*)((char*)&v_l132[0] + 19)) = 1;
        (*(unsigned char*)&v_l132[5]) = (unsigned char)((unsigned char)t1007);
        (v_l132[6]) = t1007;
        (v_l132[7]) = t1007;
        (v_l132[8]) = t1007;
        (*(unsigned char*)&v_l132[9]) = 1;
        (v_l132[10]) = t1007;
        (*(unsigned char*)&v_l132[11]) = (unsigned char)((unsigned char)t1007);
        (v_l132[12]) = (int)((int)&FUN_00ad0e52);
        (v_l132[13]) = 1;
        (v_l132[14]) = t1007;
        (v_l132[15]) = t1007;
        (v_l132[16]) = t1007;
        (v_l132[17]) = t1007;
        (v_l132[0]) = (int)param;
        ((C_00645620_s0064aba0*)t1003)->FUN_00645620((unsigned int)&v_l132, (unsigned int)&v_l133);
        ((C_0064a400_s0064aba0*)t1003)->FUN_0064a400(1, t1007, (unsigned int)*(unsigned char*)((char*)(int)SP::AssetBrowser() + 28));
        (v_l60[2]) = t1007;
        (v_l60[0]) = (int)g_013ff7f0;
        (v_l60[1]) = (int)g_013f6c9c;
        (v_l60[3]) = 1414092659;
        (v_l60[4]) = t1007;
        (v_l60[5]) = t1007;
        (*(unsigned char*)&v_l60[6]) = (unsigned char)((unsigned char)t1007);
        (v_l60[7]) = t1007;
        (v_l60[8]) = t1007;
        (v_l60[9]) = t1007;
        (v_l60[10]) = t1007;
        (v_l60[11]) = t1007;
        (*(unsigned char*)&v_l60[12]) = 1;
        (*(unsigned char*)((char*)&v_l60[0] + 49)) = (unsigned char)((unsigned char)t1007);
        (v_l60[14]) = t1007;
        (*(unsigned char*)((char*)&v_l60[0] + 50)) = (unsigned char)((unsigned char)t1007);
        (*(unsigned char*)((char*)&v_l60[0] + 51)) = 1;
        t1003 = (int)((il2c_vc0_s0064aba0*)FUN_0067dcc0())->s5(1414092659, ((int)&v_l60), t1007);
    }
}

// eastl::basic_string<wchar_t>'s out-of-line members with their bodies (as in SPEngine/SPString.cpp): with them in view cl
// knows that the string's address is not kept.
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    unsigned short* mBegin;
    unsigned short* mEnd;
    unsigned short* mCap;
    __declspec(noinline) WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last)  // 0x00429580
    {
        if (first != last) {
            const unsigned int oldSize = (unsigned int)(mEnd - mBegin);
            const unsigned int count = (unsigned int)(last - first);
            const unsigned int capacity = (unsigned int)(mCap - mBegin) - 1;
            const unsigned int required = oldSize + count;
            if (required > capacity) {
                const unsigned int grown = (capacity > 8) ? capacity * 2 : 8;
                const unsigned int size = ((grown > required) ? grown : required) + 1;
                unsigned short* const text = (unsigned short*)operator new[](size * 2, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
                memmove(text, mBegin, oldSize * 2);
                memmove(text + oldSize, first, count * 2);
                text[required] = 0;
                if (mCap - mBegin > 1 && mBegin)
                    operator delete[](mBegin);
                mBegin = text;
                mEnd = text + required;
                mCap = text + size;
            } else {
                memmove(mEnd + 1, first + 1, (count - 1) * 2);
                mEnd[count] = 0;
                *mEnd = *first;
                mEnd += count;
            }
        }
        return this;
    }
};
template <> __declspec(noinline) inline wchar_t* eastl::basic_string<wchar_t>::erase(wchar_t* first, wchar_t* last)  // 0x0042e2f0
{
    if (first != last) {
        memmove(first, last, (mpEnd - last + 1) * sizeof(wchar_t));
        mpEnd -= last - first;
    }
    return first;
}
template <> __declspec(noinline) inline eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last)  // 0x00423650
{
    const unsigned int n = (unsigned int)(last - first);
    if (n <= (unsigned int)(mpEnd - mpBegin)) {
        memcpy(mpBegin, first, n * sizeof(wchar_t));
        erase(mpBegin + n, mpEnd);
    } else {
        memcpy(mpBegin, first, (mpEnd - mpBegin) * sizeof(wchar_t));
        ((WStr_s0042_92a0*)this)->Append((const unsigned short*)first + (mpEnd - mpBegin), (const unsigned short*)last);
    }
    return *this;
}
__declspec(noinline) inline WString& WString::operator=(const WString& o)
{
    if (&o != this)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(o.mpBegin, o.mpEnd);
    return *this;
}
__declspec(noinline) inline void WString::DeallocateSelf()
{
    if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
        operator delete[](mpBegin);
}
static __forceinline void AssignStr_s0064_acd0(WString& to, const WString& from)
{
    if (&from != &to)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&to)->assign(from.mpBegin, from.mpEnd);
}
// @ 0x0064acd0
void cSPUIAssetBrowser_s0064_acd0::LaunchEditorEnd()
{
    if (b24c) {
        b24c = 0;
        b234 = 0;
        if (p80 && p5c) {
            p80->Fade(1, b1c);
            p80->Fade(0x40, 0);
            if (p64)
                p5c->SetFocusChild(p64);
            b1f = 0;
        }
        FUN_0064c280();
        return;
    }
    Key_s0064_acd0 k = { 0, 0, 0 };
    if (((cSPUIAssetBrowser*)this)->SingleEntry())
        k = *((IBanObj*)((SP::cSPUIAssetBrowser*)this)->Get_10())->GetKey();
    HMap& map = handlers;
    void* endNode = map.buckets[map.nBuckets];
    if (((const EaMap&)map).find(k.b).mpNode != endNode) {
        if (map[k.b]->TryHandle(&k, 1)) {
            ((cSPUIAssetBrowser_s0064_9f60*)this)->SetVisibility(0, 0, 0);
            b234 = 0;
            ((SP::cSPUIAssetBrowser*)this)->Fn_e20(0);
            return;
        }
    }
    bool f15 = false;
    if (b1c4 && f1b8 != 0x2ccd1d2)
        f15 = true;
    struct TmpStr : WString {
        uint32_t mAllocator;
        TmpStr() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    } tmpStr;
    Key4 key4;
    bool t18, t10, t12, t11, t14, t13, t16;
    LaunchData* src = src1b4;
    if (src) {
        key4 = src->k24;
        t18 = src->b34; t10 = src->b36; t12 = src->b38; t11 = src->b37;
        t14 = src->b3a; t13 = src->b3d; t16 = src->b6f;
        AssignStr_s0064_acd0(tmpStr, src->str50);
    } else {
        LaunchDataRef out;
        MakeLaunchData(b1c4, (RCObj**)&out.p);
        key4 = out->k24;
        t18 = out->b34; t10 = out->b36; t12 = out->b38; t11 = out->b37;
        t14 = out->b3a; t13 = out->b3d; t16 = out->b6f;
    }
    bool b17 = false;
    {
        LaunchDataRef cell;
        uint32_t id;
        if (b235) {
            id = ((ABSingleton*)SP::AssetBrowser())->FUN_00645cc0();
            b17 = true;
            if (f1b0.p)
                cell = f1b0;
            b235 = 0;
            Key_s0064_acd0 none = { 0, 0, 0 };
            k = none;
        } else if (b23c) {
            id = f238;
            b23c = 0;
        } else {
            uint32_t current = f1c0;
            if (current == 0) {
                current = ((ABSingleton*)SP::AssetBrowser())->FUN_00645cc0();
                if (current == 0)
                    current = (uint32_t)-1;
            }
            id = current;
            if (((GameRoot*)SP::sAppProperties)->sub->f118 != 0 && f1b8 == 0x51b22b0) {
                // "Casual" editor launch
                key4 = *(const Key4*)&g15da784;
                {
                    SP::Pollen::RefObject ref((SP::Pollen::IRefObject*)new("Casual", 0, 0, 0, 0) LaunchData());
                    ref->f1c = 0x418a508;
                    ref->k10 = k;
                    ref->f0c = 0x5bf8f774;
                    ref->f90 = 0x517560a;
                    IRef_s0064_acd0* old = ref->f94.p;
                    if (old) {
                        ref->f94.p = 0;
                        old->Release();
                    }
                    ref->k24 = key4;
                    ref->b34 = t18; ref->b36 = t10; ref->b37 = t11; ref->b38 = t12; ref->b3d = t13;
                    ref->b3c = 0;
                    ref->b64 = 1;
                    ref->b6d = 0;
                    ref->b6e = 0;
                    EditorLaunchEx(0x5bf8f774, &k, 0x517560a, f1bc, key4, t18);
                    GetMessageServer_s0064_acd0()->Post4(0xb03bc30c, ref.mpObject, 0, 0);
                    if (((IApp*)SP::App())->GetMode() == 0xdbdba1)
                        GetMessageServer_s0064_acd0()->Post4(0x51cc0b8, 0, 0, 0);
                    ((cSPUIAssetBrowser_s0064_9f60*)this)->SetVisibility(0, 0, 0);
                    b234 = 0;
                    ((SP::cSPUIAssetBrowser*)this)->Fn_e20(0);
                }
                tmpStr.DeallocateSelf();
                return;
            }
        }
        if (!cell.p) {
            cell = new("Editor", 0, 0, 0, 0) LaunchData();
            cell->k10 = k;
            cell->f0c = id;
            cell->f90 = 0x13c5a95e;
            ((RefPtr_s00ac_8d00*)&cell->f94)->assign((RefPtr_s00ac_8d00*)&f1bc);
            cell->k24 = key4;
            cell->b34 = t18; cell->b36 = t10; cell->b37 = t11; cell->b38 = t12;
            cell->b3a = t14; cell->b3d = t13;
            cell->b6d = b1c4; cell->b6e = f15; cell->b6f = t16;
            cell->b64 = 1;
            AssignStr_s0064_acd0(cell->str50, tmpStr);
            if (b17 && ((ABSingleton*)SP::AssetBrowser())->FUN_00645bf0()) {
                LaunchDataRef e2(new("Editor", 0, 0, 0, 0) LaunchData());
                e2->f0c = ((ABSingleton*)SP::AssetBrowser())->FUN_00645bf0();
                e2->f90 = 0x13c5a95e;
                ((RefPtr_s00ac_8d00*)&e2->f94)->assign((RefPtr_s00ac_8d00*)&f1bc);
                e2->k24 = key4;
                e2->b34 = t18; e2->b36 = t10; e2->b37 = t11; e2->b38 = t12;
                e2->b3a = t14; e2->b3d = t13;
                e2->b6d = b1c4; e2->b6e = f15; e2->b6f = t16;
                e2->b64 = 1;
                e2->b3c = 1;
                e2->b6c = 1;
                e2->str50 = tmpStr;
                cell->f98 = e2;
                cell->b34 = 0;
            }
        }
        if (k240.a) {
            LaunchData* c = cell->f98.p;
            if (c) {
                c->k84 = k240;
            } else {
                cell->k84 = k240;
            }
        }
        if (cell->f1c == 0x1654c10)
            cell->b39 = 0;
        SP::Editor::Launch((SP::Editor::cEditorLaunchData_s005a_8d20*)cell.p);
        ((cSPUIAssetBrowser_s0064_9f60*)this)->SetVisibility(0, 0, 0);
        b234 = 0;
        if (p80 && p5c) {
            p80->Fade(1, b1c);
            p80->Fade(0x40, 0);
            if (p64)
                p5c->SetFocusChild(p64);
            b1f = 0;
        }
    }
    FreeStr(tmpStr);
}

// @ 0x0064b4b0
void cSPUIAssetBrowser_s0064_acd0::BanItem()
{
    if (banBegin == banEnd)
        return;
    IMessageServer* ms = GetMessageServer_s0064_acd0();
    for (unsigned i = 0; i < (unsigned)(banEnd - banBegin); i++) {
        _ReadWriteBarrier();
        IBanObj* obj = banBegin[i].obj;
        BanEntry* __restrict e = &banBegin[i];
        if (obj) {
            Key_s0064_acd0 itemKey = e->key;
            IBanObj* __restrict o = e->obj;
            Key_s0064_acd0* kp = o->GetKey();
            Key_s0064_acd0 k2 = *kp;
            bool flag = false;
            bool official = false;
            if (FUN_00552300(&k2) == 1) {
                if ((uintptr_t)obj & 0x100) official = obj->IsOfficial();
                else if ((uintptr_t)obj & 0x200) official = obj->IsOfficial();
                else official = obj->IsOfficial();
            }
            if (official || f22c == 0)
                flag = true;
            ObjectTemplateDB_0067cb40()->SetBanned(&k2, flag);
            if (b2a && grid) {
                struct BanMsg32 {
                    uint32_t d[3];
                    IRef_s0064_acd0* p;
                    Key_s0064_acd0 k;
                    uint8_t b;
                    uint8_t pad[3];
                };
                BanMsg32 msg;
                new (&msg) BanMsg(p228, &itemKey, 0);
                ms->Post(0x3b60b3ad, &msg, 0);
                if (msg.p)
                    msg.p->Release();
            }
        }
    }
    ((cSPUIAssetBrowserR*)this)->FilterGridEntries(0);
    if (b2a) {
        if ((uintptr_t)ms & 0x10) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x20) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x40) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x80) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x100) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x200) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x400) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x800) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x1000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x2000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x4000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x8000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x10000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x20000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x40000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x80000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x100000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x200000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x400000) ms->Post(0x53dd093, 0, 0);
        else if ((uintptr_t)ms & 0x800000) ms->Post(0x53dd093, 0, 0);
        else ms->Post(0x53dd093, 0, 0);
        if (grid)
            ((Outer168*)grid)->Do();
    } else {
        ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(0, 0, 0);
        ((cSPUIAssetBrowser_s0064_9f60*)this)->Update();
    }
    bool changed = false;
    GetMessageServer_s0064_acd0()->Post(0x12a93f05, &changed, 0);
    if (changed) {
        ((cSPUIAssetBrowser_s0064_9f60*)this)->Update();
        if ((uintptr_t)ms & 0x10) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x20) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x40) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x80) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x100) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x200) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x400) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x800) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x1000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x2000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x4000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x8000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x10000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x20000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x40000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x80000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x100000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x200000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x400000) ms->Post(0x4715068, 0, 0);
        else if ((uintptr_t)ms & 0x800000) ms->Post(0x4715068, 0, 0);
        else ms->Post(0x4715068, 0, 0);
    }
}

// @ 0x0064b6a0
void cSPUIAssetBrowser_s0064_acd0::ShowSporeGuide()
{
    LaunchSporeGuide(mField19C);
}

// @ 0x0064b6b0
void cSPUIAssetBrowser_s0064_acd0::HandleMessage(Msg* m)
{
    Key_s0064_acd0* key = &m->key;
    bool hasKey = key->a != 0;
    if (!b2a) {
        bool handled = false;
        if (hasKey && m->b30) {
            Key4 k4;
            *(Key_s0064_acd0*)&k4 = *key;
            k4.d = 0;
            CardRef card;
            card.p = 0;
            CardFactory fn = 0;
            if (cfgId != 0)
                fn = ((ConfigTable*)cfgId)->GetFactory(m->key.b);
            Card* made;
            if (fn)
                made = fn();
            else
                made = new("Sporepedia", 0, 0, 0, 0) TimelineSporepediaCardData();
            card.Assign(made);
            Card* c = card.p;
            _ReadWriteBarrier();
            c->SetKey((Key_s0064_acd0*)&k4);
            CardWrapFn w = ((ConfigTable*)cfgId)->GetWrapper(c->GetTypeID());
            if (w) {
                card.Assign(w(c));
                c = card.p;
            }
            if (c->IsAssetCard()) {
                AssetHolder h;
                ((AssetHolder*)&h.b)->Set(&card);
                BanVector* v = (BanVector*)&banBegin;
                ((GridVec_s0064_7f40*)v)->ClearAssetViews();
                v->Insert_00648ce0(key)->Finish_00645db0(&h);
                ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(1, 0, 0);
                handled = true;
            }
            ((IRef_s0064_acd0*)c)->Release();
        }
        if (!handled)
            ((cSPUIAssetBrowser_s0064_9f60*)this)->Update();
        IRef_s0064_acd0* t = p228;
        if (t) {
            p228 = 0;
            t->Release();
        }
        return;
    }

    if (f1a0 == 0 && f1a4 == 0) {
        f1a0 = m->f1c;
        uint32_t t20 = m->f20;
        f1a4 = t20;
        _ReadWriteBarrier();
        if (f1a0 == 0 && t20 == 0)
            f1a8 = 0;
        else
            f1a8 = m->f14;
    }
    b1ac = m->b18;
    f20 = m->f34;
    bool bl = false;
    {
        EA::Variant* out;
        if (props && props->GetProperty(0xb4d1731e, &out) && out->mTypeId == 1)
            bl = *out->GetBool();
    }
    if (grid)
        grid->b1bb = bl;
    bool show;
    if (m->b32 && !b26 && !b27 && p228)
        show = false;
    else
        show = true;
    bool r12;
    if (!hasKey) {
        r12 = false;
        if (show)
            r12 = true;
    } else {
        r12 = true;
    }
    b1ed = 0;
    if (grid) {
        if (f1e4 != 0 && f1e8 != 0) {
            GridInner* e0 = grid->inner;
            if (e0) {
                AssetList t = { 0, 0, 0 };
                e0->FUN_00661380(&t);
                if (t.begin)
                    operator delete(t.begin);
                ((FeedList*)e0)->FUN_00662750(f1e4, f1e8, !show);
            }
        } else if (show) {
            b1ed = 1;
        }
        if (show)
            ((cSPUIAssetGrid_s0064_f310*)grid)->Repopulate();
    }
    {
    EA::Variant* o2;
    if (r12) {
        bool hide = true;
        if (props && props->GetProperty(0x5aeeaa2, &o2) && o2->mTypeId == 1)
            hide = *o2->GetBool();
        feedList->SetHidden(hide);
        int count = 0;
        Key_s0064_acd0* arr = 0;
        GetPropertyKeyArray(props, 0x59c3490, &count, &arr);
        for (int i = 0; i < count; i++) {
            FeedCategory* c = feedList->FindCategory(arr[i].a);
            if (c)
                ((cSPUIFeedListCategory*)c)->Expand(1);
        }
    }
    {
    FeedMsg fm;
    bool post = true;
    if (show) {
        uint32_t v = m->f10;
        if (!v) {
            const SP::cPropertyList* list = (const SP::cPropertyList*)props;
            if (SP::GetPropertyAsKeyInstance(list, 0x3449565e, &v)) {
                fm.Init(v);
                fm.flagB = 1;
            } else {
                post = false;
            }
        } else {
            fm.Init(v);
            fm.flagA = 1;
            fm.flagB = 1;
        }
    } else if (p228) {
        fm.InitFromAsset(p228);
    } else {
        post = false;
    }
    if (post) {
        GetMessageServer_s0064_acd0()->Post(0xb3d53f95, &fm, 0);
        if (fm.p)
            fm.p->Release();
    }
    }
    if (hasKey && grid) {
        if (!((cSPUIAssetGrid_s0065_53b0*)grid)->SelectKey((Key const*)((Key const*)key), *(bool*)&m->b30, 1, (Rect_s0065_53b0 const*)((Rect_s0065_53b0 const*)m->f38))) {
            if (IsBakeableType(m->key.b, 1)) {
                FeedMsg fm2;
                fm2.Init(0xe2415c7d);
                GetMessageServer_s0064_acd0()->Post(0xb3d53f95, &fm2, 0);
                ((cSPUIAssetGrid_s0065_53b0*)grid)->SelectKey((Key const*)((Key const*)key), *(bool*)&m->b30, 1, (Rect_s0065_53b0 const*)((Rect_s0065_53b0 const*)m->f38));
                if (fm2.p)
                    fm2.p->Release();
            }
        }
    }
    FeedItem* it = (FeedItem*)p228;
    if (it && it->id178 == 0x11f44f6b) {
        AssetList l = { 0, 0, 0 };
        it->GetAssetList((Vec*)&l);
        if (l.begin == l.end) {
            FeedMsg fm3;
            fm3.Init(0xe2415c7d);
            GetMessageServer_s0064_acd0()->Post(0xb3d53f95, &fm3, 0);
            if (fm3.p)
                fm3.p->Release();
        }
        if (l.begin && ((uint32_t*)l.begin)[-1])
            operator delete(l.begin);
    }
    if (m->b31)
        feedList->FUN_00662ad0();
    }
}

// @ 0x0064bc50
void __cdecl Launch(uint32_t configID, uint32_t owner, uint32_t callback)
{
    cSPUIAssetBrowserLaunch launch;
    launch.mField04 = 0;
    launch.mField08 = 0;
    launch.mField0C = 0;
    launch.mField10 = 0;
    launch.mField11 = 0;
    launch.mField12 = 0;
    launch.mField13 = 1;
    launch.mField14 = 0;
    launch.mField18 = 0;
    launch.mField1C = 0;
    launch.mField20 = 0;
    launch.mField24 = 1;
    launch.mField28 = 0;
    launch.mField2C = 0;
    launch.mField34 = 1;
    launch.mField3C = 0;
    launch.mField40 = 0;
    launch.mField44 = 0;

    launch.mField00 = configID;
    launch.mField38 = owner;
    launch.mField30 = callback;
    FUN_0064a990(&launch);
}

// @ 0x0064bcd0
void cSPUIAssetBrowserModalHandler::OnModalWindowEnd(int unused, uint32_t messageId)
{
    struct MapHandlerVtbl {
        virtual void v00() {}
        virtual void v01() {}
        virtual void v02() {}
        virtual bool Handle(AssetKey*) { return false; }
    };
    struct LocaleStr16 {
        LocaleString s;
        uint32_t mAlloc;
    };
    (void)unused;
    switch (mModalState) {
    case 7:
        mModalState = 0;
        return;
    case 2: {
        mModalState = 0;
        if (messageId != 0x5107b1a)
            return;
        SP::cSPUIAssetBrowser* base = BrowserOf(this);
        unsigned int v0;
        unsigned int v1;
        if ((unsigned int)base & 0x100) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x200) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x400) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x800) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x1000) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x2000) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x4000) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x8000) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x10000) { v0 = base->Get_10(); v1 = v0; }
        else if ((unsigned int)base & 0x20000) { v0 = base->Get_10(); v1 = v0; }
        else { v0 = base->Get_10(); v1 = v0; }
        if (!v1)
            return;
        unsigned int view = base->Get_10();
        AssetKey* src = (AssetKey*)((Obj3*)view)->GetKey();
        AssetKey key;
        key.mInstance = src->mInstance;
        key.mType = src->mType;
        key.mGroup = src->mGroup;
        base->Fn_e20(1);
        void* endNode = mMap.mpBuckets[mMap.mBucketCount];
        EaMap* pMap = &mMap;
        _ReadWriteBarrier();
        if (pMap->find(key.mType).mpNode != endNode) {
            MapHandlerVtbl* value = *((MapHandlerVtbl**)((MapFindInsert*)pMap)->FindOrInsert(&key.mType));
            if (value->Handle(&key))
                return;
        }
        ((cSPUICursorManager*)FUN_0067cab0())->Show();
        ((EA::Stopwatch*)&mStopwatch)->Restart();
        ((MsgServer*)SP::MessageServer())->Send(0x2ba2010, &key, 0);
        switch (key.mType) {
        case 0x4178b8e8: case 0x372e2c04: case 0x65672ade:
        case 0x9ea3031a: case 0xccc35c46: case 0xdfad9f51:
            AutoTestMessage(0x2e3fc8f2);
            break;
        case 0x72c49181: case 0x4e3f7777: case 0x47c10953:
        case 0xbdd15f3d: case 0x99e92f05:
            AutoTestMessage(0x71c5a637);
            break;
        case 0x2090a11b: case 0x1a4e0708: case 0x1f2a25b6:
        case 0x2a5147a9: case 0x441cd3e6: case 0x449c040f:
        case 0xbc1041e6: case 0x9ad7d4aa: case 0x98e03c0d:
        case 0x7d433fad: case 0x8f963dcb: case 0xc0b74287:
        case 0xc15695da: case 0xf670aa43:
            AutoTestMessage(0xadda228a);
            break;
        default:
            break;
        }
        return;
    }
    case 1: {
        mModalState = 0;
        void* audio = GetSystemAT();
        uint32_t value = audio ? ((VCall_UInt)VTableOf(audio)[0x20 / 4])(audio) : 0;
        RecordEvent2(0xe76c9b4f, value);
        if (messageId == 0x5107b1a)
            ((cSPUIAssetBrowser_s0064_acd0*)BrowserOf(this))->BanItem();
        return;
    }
    case 5: {
        mModalState = 0;
        if (messageId != 0x5107b1a || !mpFeed)
            return;
        LocaleStr16 str;
        LocaleMsg2_s0064_bc50 msg;
        ((cUnkEd80*)&str)->Init(((Feed*)mpFeed)->mpName, &messageId);
        msg.Ctor(0);
        ((MsgServer*)SP::MessageServer())->Send(0xb3d53f95, &msg, 0);
        Pollinator_0067cb30()->UnsubscribeToFeed(str.s.mpBegin);
        ((LocaleMsg2*)&msg)->Dtor();
        str.s.Dtor();
        return;
    }
    case 6: {
        mModalState = 0;
        if (messageId != 0x5107b1a || !mpFeed)
            return;
        LocaleStr16 str;
        LocaleMsg2_s0064_bc50 msg;
        ((cUnkEd80*)&str)->Init(((Feed*)mpFeed)->mpName, &messageId);
        msg.Ctor(0);
        ((MsgServer*)SP::MessageServer())->Send(0xb3d53f95, &msg, 0);
        Pollinator_0067cb30()->DeleteMyFeed(str.s.mpBegin);
        ((LocaleMsg2*)&msg)->Dtor();
        str.s.Dtor();
        return;
    }
    default:
        return;
    }
}

struct Ref_s0064_c0d0 { virtual void AddRef(); virtual void Release(); virtual void Slot2(int); virtual void Slot3(int); };
// @ 0x0064c0d0
void __fastcall sub_64c0d0(cSPUIAssetBrowserLayout* self)
{
    cSPUIAssetBrowser_s0064_acd0* browser = (cSPUIAssetBrowser_s0064_acd0*)self;
    Key_s0064_acd0 key = { 0, 0, 0 };
    if (((cSPUIAssetBrowser*)self)->SingleEntry())
        key = *((IBanObj*)((cSPUIAssetBrowser*)self)->SingleEntry())->GetKey();
    EaMap& map = self->mMap;
    void* endNode = map.mpBuckets[map.mBucketCount];
    if (map.find(key.b).mpNode != endNode && browser->handlers[key.b]->TryHandle(&key, 0)) {
        ((cSPUIAssetBrowser_s0064_9f60*)self)->SetVisibility(0, 0, 0);
        return;
    }
    browser->b234 = 1;
    cSPUIAssetBrowser_s0064_acd0* shown = (cSPUIAssetBrowser_s0064_acd0*)SP::AssetBrowser();
    if (shown->p80 && shown->p5c) {
        shown->p80->Fade(1, 1);
        shown->p80->Fade(0x40, 1);
        shown->p5c->SetFocusChild(shown->p80);
        shown->b1f = 1;
    }
    Ref_s0064_c0d0*& ref = (Ref_s0064_c0d0*&)self->mpSomething17c;
    if (ref) {
        ref->Slot3(0);
        if (ref) {
            Ref_s0064_c0d0* old = ref;
            ref = 0;
            old->Release();
        }
    }
    Ref_s0064_c0d0* item = (Ref_s0064_c0d0*)((MsgMgr*)SP::EditorEffects())->Find(0x4cf52822, 1);
    if (item) {
        item->AddRef();
        item->Release();
    } else {
        browser->LaunchEditorEnd();
    }
}

struct R_s0064c280 {
    static void __cdecl FUN_00f47380(...);
};
struct il2c_S3_s0064c280 { int m[3]; };
struct il2c_vc0_s0064c280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual int s16();
};
struct il2c_vc1_s0064c280 {
    virtual void s0(int);
};
struct il2c_vc2_s0064c280 {
    virtual void s0(int);
};
struct il2c_vc3_s0064c280 {
    virtual void s0(int);
};
struct C_0064a400_s0064c280 { void FUN_0064a400(unsigned int, unsigned int, unsigned int); };
struct C_0064c0d0_s0064c280 { void FUN_0064c0d0(); };
// @ 0x0064c280
void __fastcall sub_64c280(cSPUIAssetBrowserLayout* self)
{
    int t1040;
    int t1004 = 0;
    if ((unsigned char)self->mField1ac != (unsigned char)t1004) {
        int t1005 = *(int*)&self->mpSomethingC8;
        if (t1005 != t1004) {
            if ((unsigned char)((int)((cSPUIAssetVerbs*)t1005)->IsVerb(2)) != (unsigned char)0) {
                ((C_0064c0d0_s0064c280*)self)->FUN_0064c0d0();
                return;
            }
        }
    }
    int t37 = *(int*)&self->mpServer;
    if (t37 == t1004) {
        if ((int)self->mpHandler == t1004) {
            return;
        }
    }
    int t1014 = *(int*)((char*)self + 204);
    if (t1014 != *(int*)((char*)self + 208)) {
        int v_l20[5];
        int t1071 = *(int*)&self->mpHandler;
        int t1025 = 0;
        (v_l20[0]) = t1004;
        (v_l20[1]) = t1004;
        (v_l20[2]) = t1004;
        if (((((int)(*(volatile int*)((char*)self + 208))) - t1014) / 20) != 0) {
            int t1027 = 0;
            do {
                int t1029 = *(int*)((char*)(((int)(*(int*)((char*)self + 204)))) + t1027 + 16);
                if (t1029 != t1004) {
                    int t1032 = (int)((il2c_vc0_s0064c280*)t1029)->s16();
                    if (*(int*)t1032 != t1004) {
                        int t1035 = (v_l20[1]);
                        if ((unsigned int)t1035 < (unsigned int)((v_l20[2]))) {
                            int t1036 = t1035;
                            (v_l20[1]) = (t1035 + 12);
                            if (t1036 != t1004) {
                                *(il2c_S3_s0064c280*)t1036 = *(il2c_S3_s0064c280*)t1032;
                            }
                        } else {
                            ((KeyVector*)&v_l20)->DoInsertValue((EA::ResourceMan::Key *)t1035, *(EA::ResourceMan::Key const*)t1032);
                        }
                    }
                }
                t1025 = t1025 + 1;
                t1027 = t1027 + 20;
            } while ((unsigned int)t1025 < (unsigned int)((((int)(*(int*)((char*)self + 208))) - *(int*)((char*)self + 204)) / 20));
        }
        ((C_0064a400_s0064c280*)self)->FUN_0064a400(t1004, t1004, t1004);
        if (t37 != t1004) {
            int t1059 = (v_l20[0]);
            if (t1059 != (v_l20[1])) {
                ((il2c_vc1_s0064c280*)t37)->s0(t1059);
            } else {
                int v_l32[3];
                (v_l32[0]) = t1004;
                (v_l32[1]) = t1004;
                (v_l32[2]) = t1004;
                ((il2c_vc2_s0064c280*)t37)->s0((int)(((int)((int)&v_l32))));
            }
        }
        if (t1071 != t1004) {
            ((il2c_vc3_s0064c280*)t1071)->s0((int)(((int)((int)&v_l20))));
        }
        int t1078 = (v_l20[0]);
        if (t1078 != t1004) {
            if (*(int*)((char*)t1078 - 4) != t1004) {
                operator delete[]((void *)t1078);
            }
        }
    }
}

// Declarations the functions below use (from _at_00640000.cpp).

// ---- support for cSPUIAssetBrowser::Update (0x0064c400) --------------------
// thiscall callee signatures (no edx filler argument)
typedef void (__thiscall *TC_Void)(void*);

typedef void (__thiscall *TC_Int)(void*, int);

typedef void (__thiscall *TC_IntInt)(void*, int, int);

typedef void (__thiscall *TC_Ptr)(void*, void*);

typedef void (__thiscall *TC_Ptr2)(void*, void*, void*);

typedef bool (__thiscall *TC_BoolVoid)(void*);

typedef unsigned long long (__thiscall *TC_Elapsed)(void*);

extern "C" char g_1525840[];

void __fastcall FUN_00663350(void* self, int, int delta);

void __fastcall FUN_00655ed0(void* self, int, int delta);

void __fastcall FUN_010829f0(void* self, int, int delta);



int __cdecl FUN_004e1c30(void* tool, int id, int defaultValue);



void __cdecl FUN_00809db0(void* p, void* message);

bool __fastcall FUN_006428b0(void* self);

bool __fastcall FUN_00642910(void* self);

void __fastcall FUN_00644040(void* self, int, int value);

struct T12;

struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};

// @ 0x0064c400 ?sub_64c400@@YIXPAUcSPUIAssetBrowserLayout@@HH@Z
void __fastcall sub_64c400(cSPUIAssetBrowserLayout* self, int, int delta) {
    struct IEnt {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0;
        virtual unsigned int v40() = 0;
    };
    struct IMgr {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual bool v1c(unsigned int, int) = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
        virtual bool v3c(unsigned int) = 0;
    };
    if (self->mActive) {
        if (self->mpSomethingC0)
            ((TC_Int)FUN_00663350)(self->mpSomethingC0, delta);
        if (self->mpSomethingBC)
            ((TC_Int)FUN_00655ed0)(self->mpSomethingBC, delta);
        if (self->mpSomething158)
            ((TC_Int)VTableOf(self->mpSomething158)[0x14 / 4])(self->mpSomething158, delta);
        if (self->mpSomethingC8)
            ((TC_Int)FUN_010829f0)(self->mpSomethingC8, delta);
        if (self->mpAnimator)
            ((cSPUIAnimator*)self->mpAnimator)->Update();

        float timer = self->mTimer;
        if (timer > 0.0f) {
            double dt = ((float)(unsigned int)delta) * g_13f9428;
            self->mTimer = (float)(timer - dt);
            if ((timer - dt) <= 0.0 && self->mpSomething84)
                ((TC_IntInt)VTableOf(self->mpSomething84)[0x7c / 4])(self->mpSomething84, 1, 0);
        }

        if (self->mExpanded) {
            bool busy = false;
            for (unsigned int i = 0; i < self->mEntries.size(); ++i) {
                IEnt* p = (IEnt*)self->mEntries[i].mpObject;
                if (p) {
                    unsigned int value = p->v40();
                    if (!((IMgr*)GetSetting1())->v1c(value, 1) && ((IMgr*)GetSetting1())->v3c(value)) {
                        busy = true;
                        break;
                    }
                }
            }
            if (!busy) {
                ((cSPUICursorManager*)FUN_0067cab0())->Hide();
                if (self->mpSomething80 && self->mpSomething5c) {
                    ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 1, self->mActive);
                    ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 0x40, 0);
                    if (self->mpSomething64)
                        ((TC_Ptr)VTableOf(self->mpSomething5c)[0xe8 / 4])(self->mpSomething5c, self->mpSomething64);
                    self->mField1f = 0;
                }
                self->mExpanded = 0;
                AssetKey** vec = &self->mpVec2Begin;
                ((Vec12*)vec)->erase((T12*)vec[0], (T12*)vec[1]);
                sub_64c280(self);
            }
        }

        int timeout = 2000;
        if (self->mpSomething18)
            timeout = FUN_004e1c30(self->mpSomething18, 0x91756c5, 2000);
        StopwatchData* sw = &self->mStopwatch;
        unsigned long long elapsed = ((const EA::Stopwatch*)sw)->GetElapsedTime();
        if (elapsed > (unsigned long long)(long long)timeout) {
            ((cSPUICursorManager*)FUN_0067cab0())->Hide();
            sw->f00 = 0;
            sw->f04 = 0;
            sw->f08 = 0;
            sw->f0c = 0;
            self->mField24e = 0;
            if (self->mpSomething80 && self->mpSomething5c) {
                ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 1, self->mActive);
                ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 0x40, 0);
                if (self->mpSomething64)
                    ((TC_Ptr)VTableOf(self->mpSomething5c)[0xe8 / 4])(self->mpSomething5c, self->mpSomething64);
                self->mField1f = 0;
            }
            void* __restrict owner = &self->pad00[4];
            FUN_00809db0(owner, g_1525840);
        }
    }

    if (self->mpSomethingB8 && ((TC_BoolVoid)FUN_006428b0)(self->mpSomethingB8) && !((TC_BoolVoid)FUN_00642910)(self->mpSomethingB8))
        ((TC_Int)FUN_00644040)(self->mpSomethingB8, 0);
}

// Declarations the functions below use (from _at_00640000.cpp).
struct IItem;

struct Params;

struct Panel {  // defined in SPEditors/SPUIAssetVerbs.cpp
    void Update(bool, Params const*, IItem*);  // 0x006571e0
};

namespace EA {
namespace Hash {
unsigned int FNV1_String8(char const*, unsigned int, int);
}}

struct OutKey {
    uint32_t mInstance;   // +0x00
    uint16_t mType;       // +0x04
    uint16_t mGroup;      // +0x06
};

// @ 0x0064c6b0
void __fastcall sub_64c6b0(cSPUIAssetBrowserLayout* self)
{
    if (self->mMsgId == 0x54acb9f1) {
        void* app = SP::App();
        if (((VCall_UInt)VTableOf(app)[0x38 / 4])(app) != 0xdbdba1) {
            ((Panel*)self->mpSomethingC8)->Update(0, 0, 0);
            if (self->mpServer || self->mpHandler)
                self->mField24c = 1;
            sub_64c0d0(self);
            return;
        }
    }
    if (self->mField1c7) {
        // A named pointer to the entries' begin: its low symbol key sorts the element address as
        // [offset + begin], retail's SIB base/index order.
        AssetEntry* const* ents = &self->mEntries.mpBegin;
        SpVector* vec = (SpVector*)&self->mpVec2Begin;
        ((Vec12*)vec)->erase((T12*)vec->mpBegin, (T12*)vec->mpEnd);
        for (unsigned i = 0; i < (unsigned)(int)(self->mEntries.mpEnd - self->mEntries.mpBegin); ++i) {
            void* obj = (*ents)[i].mpObject;
            if (!obj)
                continue;
            // Real virtual calls: the arguments are evaluated before the vtable load, as in retail.
            struct IObj {
                virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
                virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
                virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0;
                virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
                virtual AssetKey* GetKey() = 0;
            };
            struct ITracker {
                virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
                virtual void s4() = 0; virtual void s5() = 0; virtual bool Has(AssetKey* k) = 0;
                virtual bool Add(AssetKey* k, int n) = 0; virtual void s8() = 0; virtual void s9() = 0;
                virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
                virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
                virtual void s18() = 0; virtual bool Find(AssetKey* k, OutKey* out) = 0;
            };
            AssetKey* src = ((IObj*)obj)->GetKey();
            if (!SP::cSPEditorPaintTheme::IsSkinPaintType(src->mType) && !SP::cSPEditorPaintTheme::IsRegionPaintType(src->mType))
                continue;
            OutKey out;
            out.mInstance = EA::Hash::FNV1_String8("AssetBrowser", 0x811c9dc5, 1);
            out.mType = 0x101;
            out.mGroup = 0;
            void* tracker = (void *)GetSetting1();
            if (!((ITracker*)tracker)->Has(src)) {
                if (vec->mpEnd < vec->mpCap) {
                    AssetKey* dst = vec->mpEnd;
                    vec->mpEnd = dst + 1;
                    if (dst) {
                        dst->mInstance = src->mInstance;
                        dst->mType = src->mType;
                        dst->mGroup = src->mGroup;
                    }
                } else {
                    vec->DoInsertKey(vec->mpEnd, src);
                }
            }
            void* tracker2 = (void *)GetSetting1();
            if (((ITracker*)tracker2)->Find(src, &out)) {
                void* tracker3 = (void *)GetSetting1();
                if (!((ITracker*)tracker3)->Add(src, 1))
                    self->mExpanded = 1;
            }
        }
        if (self->mExpanded) {
            ((cSPUICursorManager*)FUN_0067cab0())->Show();
            if (self->mpSomething80 && self->mpSomething5c) {
                ((void(__thiscall*)(void*, int, int))VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 1, 1);
                ((void(__thiscall*)(void*, int, int))VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 0x40, 1);
                ((void(__thiscall*)(void*, void*))VTableOf(self->mpSomething5c)[0xe8 / 4])(self->mpSomething5c, self->mpSomething80);
                self->mField1f = 1;
            }
            return;
        }
    }
    sub_64c280(self);
}

// @ 0x0064c8e0
bool cSPUIAssetBrowser_s0064_c8e0::HandleMessage(uint32_t messageID, void* pMessage)
{
    struct AssetList20 {
        uint32_t mpBegin, mpEnd, mpCapacity;
        uint32_t mAlloc[2];
        AssetList20() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~AssetList20() { ((AssetList_s0064_c8e0*)this)->~AssetList_s0064_c8e0(); }
    };
    struct FeedEntryVector20 {
        FeedEntry* mpBegin;
        FeedEntry* mpEnd;
        FeedEntry* mpCapacity;
        uint32_t mAlloc[2];
        FeedEntryVector20() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~FeedEntryVector20() { ((FeedEntryVector*)this)->~FeedEntryVector(); }
        uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    };
    struct IDSet24 {
        uint32_t* mpBegin;
        uint32_t* mpEnd;
        uint32_t* mpCapacity;
        uint32_t mAlloc[3];
        IDSet24() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~IDSet24() { if (mpBegin) delete[] (char*)mpBegin; }
        void reserve(uint32_t n) { ((IDSet*)this)->reserve(n); }
        InsertResult_s0064_c8e0 insert(const uint32_t& v) { return ((IDSet*)this)->insert(v); }
    };
    struct Key13 {
        char raw[13];
        ResourceKey_s0064_c8e0& asKey() { return *(ResourceKey_s0064_c8e0*)raw; }
    };
    struct Key14 {
        char raw[14];
        ResourceKey_s0064_c8e0& asKey() { return *(ResourceKey_s0064_c8e0*)raw; }
    };
    struct QueryKey17 {
        char raw[17];
        QueryKey& asQ() { return *(QueryKey*)raw; }
    };
    struct GridPtr {
        cSPUIAssetGrid_s0065_53b0* mp;
        GridPtr(void* p) : mp((cSPUIAssetGrid_s0065_53b0*)p) {}
        cSPUIAssetGrid_s0065_53b0* operator->() const { return mp; }
    };
    struct PropsH {
        static __forceinline void* Inner(AppProperties* p) { return p->mpInner; }
    };
    switch (messageID) {
    case 0x044edd9c:
        if (mIsVisible) {
            IRenderView* view = (IRenderView*)SP::GraphicsSystem();
            if (view) {
                Viewport viewport;
                viewport.x = -1;
                viewport.y = -1;
                view->GetViewport(&viewport);
                cCaptureJob* job = GraphicsSystem_0067dda0();
                if (job)
                    job->Capture(&viewport);
            }
        }
        break;

    case 0x044db12e:
        if (pMessage && mbPublishAllowed && !mbPublishBlocked)
            ((cSPUIAssetBrowser*)this)->ShowPublishDialog();
        break;

    case 0x0141a7b3:
        OnRefresh();
        break;

    case 0x0462c656:
        if (mbLaunchingEditor)
            ((cSPUIAssetBrowser_s0064_acd0*)this)->LaunchEditorEnd();
        break;

    case 0x05132389:
        if (*(uint32_t*)pMessage && mpCurrentItem.get() && mIsVisible) {
            BrowserMessage msg(mpCurrentItem.get()->mItemID);
            SP::MessageServer()->MessageSend(0xb3d53f95, &msg, 0);
        }
        break;

    case 0x05a86fa1:
        if (mpCurrentItem.get())
            OnLayoutChanged();
        break;

    case 0x05b96086:
    case 0x05b98f52:
    case 0x05c5594a:
        mbPublishAllowed = false;
        break;

    case 0x05bd6378:
        mbPublishBlocked = true;
        break;

    case 0x05dd52c7:
        mbPublishBlocked = false;
        if (mbPublishAllowed)
            ((cSPUIAssetBrowser*)this)->ShowPublishDialog();
        break;

    case 0x05de7b4a:
        if (!mIsVisible && mpFeedList)
            mPendingButton = 0;
        break;

    case 0x05e7cb29:
        if (mCallToAction)
            Renderer_0067dd50()->SetMode(0x16, 2);
        break;

    case 0x06134914: {
        cSPUIFeedListItem* item = (cSPUIFeedListItem*)pMessage;
        if (item->mItemType == 0x11f44f6b) {
            ((SP::cSPUIAssetBrowser*)this)->SetWebBrowserVisibility(false, 0);
            HideLargeViewB();
            if (mpSporeGuideView)
                mpSporeGuideView->SetVisible(true, false);
            ((SP::cSPUIAssetBrowser*)this)->Fn_d10(true, item->mFeedArg);
        }
        break;
    }

    case 0x06255f5e: {
        uint32_t id = *(uint32_t*)pMessage;
        if (id) {
            cSPUIFeedListItem* item = mpFeedList->FindItemByIndex(id);
            if (item && item->mItemType == 0x11f44f6b) {
                BrowserMessage msg(item);
                SP::MessageServer()->MessageSend(0xb3d53f95, &msg, 0);
                ((SP::cSPUIAssetBrowser*)this)->SetWebBrowserVisibility(false, 0);
                if (mpSporeGuideView)
                    mpSporeGuideView->SetVisible(true, false);
                HideLargeViewB();
                ((SP::cSPUIAssetBrowser*)this)->Fn_d10(true, id);
            }
        }
        break;
    }

    case 0x0639cceb:
        if (pMessage && mpFeedEditor)
            mpFeedEditor->OnEvent(pMessage);
        break;

    case 0x062d7860:
        RecordEvent2(0x2ddb6155, GetRecorderState());
        HideLargeViewB();
        break;

    case 0x06299932:
        if (pMessage) {
            uint32_t a = ((uint32_t*)pMessage)[0];
            uint32_t b = ((uint32_t*)pMessage)[1];
            if (mpSporeGuideView)
                mpSporeGuideView->SetVisible(true, false);
            ((SP::cSPUIAssetBrowser*)this)->Fn_c50(true, a, b);
        }
        break;

    case 0x066fcce4: {
        cSPUIFeedList* feedList = mpFeedList;
        cSPUIFeedListItem* item = feedList->FindItem(SPIDFromName("Feed_RecentDownloads"));
        if (item)
            ((CFeed*)item)->SetDefault(true);
        break;
    }

    case 0x068cd252: {
        if (!mIsVisible)
            break;
        AssetPollinatedMessage* msg = (AssetPollinatedMessage*)pMessage;
        if (!msg)
            break;
        ResourceKey_s0064_c8e0 key;
        key.instance = 0;
        key.type = 0;
        key.group = 0;
        if (GetSelectedAsset())
            key = *GetSelectedAsset()->GetKey();
        if (FUN_004eb930(&key, &msg->mKey) && mbAwaitingPollination) {
            ((SP::cSPUIAssetBrowser*)this)->Fn_e20(0);
            if (mCardWindows[0] | mCardWindows[1]) {
                ((cSPUICursorManager*)LayoutCollection())->Hide();
                mCardWindows[0] = 0;
                mCardWindows[1] = 0;
                mCardWindows[2] = 0;
                mCardWindows[3] = 0;
            }
            if (msg->mbSuccess) {
                if (GetCreatorType((ResourceKey const*)&key)) {
                    if (mbIsForEditor) {
                        if (mpFeedList) {
                            BrowserMessage m(mpCurrentItem.get());
                            SP::MessageServer()->MessageSend(0xb3d53f95, &m, 0);
                        }
                    } else {
                        ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(false, false, false);
                        ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(true, false, false);
                    }
                }
            } else {
                struct Pad4 { uint32_t pad; };
                struct ModalBase4 { uint32_t x; };
                struct Deriv4 : Pad4, ModalBase4 {};
                FUN_00809db0(static_cast<ModalBase4*>((Deriv4*)this), &kPollinateFailedDialog);
            }
            if (key.instance && key.group) {
                IUpdatable* p = (IUpdatable*)SP_UpdateSaveAreas(&key);
                if (p)
                    p->Update();
            }
            mbAwaitingPollination = false;
            break;
        }
        if (!mbIsForEditor || !mpFeedList)
            break;
        cSPUIFeedListItem* item = mpCurrentItem.get();
        if (!item)
            break;
        cBrowserConfig* config = mpConfig;
        if (!config || !mpAssetGrid)
            break;
        if (item->mItemType == 0x11f44f6b) {
            if (config->mConfigs.find(key).mpNode == (void*)&config->mConfigs.mAnchor)
                break;
            SelectItemMessage m(item, &msg->mKey, 0);
            SP::MessageServer()->MessageSend(0x3b60b3ad, &m, 0);
            ((Outer168*)mpAssetGrid)->Do();
            m.mbHasQueryFlags = true;
            SP::MessageServer()->MessageSend(0x3b60b3ad, &m, 0);
        } else if (item->mItemType == 0xe8104769) {
            BrowserMessage m(item);
            SP::MessageServer()->MessageSend(0xb3d53f95, &m, 0);
        }
        break;
    }

    case 0x148f5c9d:
        if (mpCurrentItem.get())
            OnTabChanged();
        break;

    case 0x14ac4938:
        RecordEvent2(0x2ddb6155, GetRecorderState());
        ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(false, false, false);
        if (mbIsForEditor) {
            if (mpAssetGrid && mpAssetGrid->mbIsEditorGrid && GetSelectedID() && GetSelectedAsset()) {
            ResourceKey_s0064_c8e0 key;
            key.instance = 0;
            key.type = 0;
            key.group = 0;
            Key13 entryKey;
            entryKey.asKey().instance = 0;
            entryKey.asKey().type = 0;
            entryKey.asKey().group = 0;
            key = *GetSelectedAsset()->GetKey();
            ((Grid*)mpAssetGrid)->Find(GetSelectedID());
            ((cSPUIAssetBrowserR*)this)->FilterGridEntries(0);
            if (!GridPtr(mpAssetGrid)->SelectKey((Key const*)&entryKey, false, true, (Rect_s0065_53b0 const*)false))
                GridPtr(mpAssetGrid)->SelectKey((Key const*)&key, false, true, (Rect_s0065_53b0 const*)false);
            }
        } else {
            ((cSPUIAssetBrowser_s0064_9f60*)this)->Update();
        }
        break;

    case 0x1dd7bda9: {
        DialogResultMessage* msg = (DialogResultMessage*)pMessage;
        if (!msg)
            break;
        ITypedObject* dlg = msg->mpDialog;
        if (!dlg)
            break;
        bool accepted = msg->mResult == 1;
        if (dlg->GetType() == 0x3ffd6b1) {
            if (accepted) {
                BrowserMessage m(0xe2415c7d);
                SP::MessageServer()->MessageSend(0xb3d53f95, &m, 0);
                SP::MessageServer()->MessageSend(0x53dd093, 0, 0);
            } else {
                FUN_00809db0(this ? (char*)this + 4 : 0, &kConfirmDialogA);
            }
        } else if (msg->mpDialog->GetType() == 0x3cf01e6) {
            if (accepted) {
                BrowserMessage m(0xe2415c7d);
                SP::MessageServer()->MessageSend(0xb3d53f95, &m, 0);
                SP::MessageServer()->MessageSend(0x53dd093, 0, 0);
            } else {
                FUN_00809db0(this ? (char*)this + 4 : 0, &kConfirmDialogB);
            }
        }
        break;
    }

    case 0x3b60b3ad: {
        SelectItemMessage* msg = (SelectItemMessage*)pMessage;
        cSPUIFeedListItem* item =
            (cSPUIFeedListItem*)(msg ? msg->mpItem : AutoRefCount<RefItem>()).get();
        if (msg && item && item == mpCurrentItem.get() && !mbLockSelection &&
            item->mItemType != 0x49daa92a && !item->mWebURL && !item->mSporeGuidePage &&
            mpConfig && mpAssetGrid) {
            if (msg->mbHasQueryFlags) {
                QueryKey17 q;
                q.asQ().key = msg->mKey;
                q.asQ().flags = 0;
                mpConfig->SetQuery(&q.asQ(), 0);
            } else {
                mpConfig->SetQueryKey(&msg->mKey);
            }
            ((AssetGrid*)mpAssetGrid)->OnSelectCommit(mpConfig, item);
        }
        return false;
    }

    case 0x54495773: {
        EventMessage* msg = (EventMessage*)pMessage;
        if (mIsVisible && mpFeedList && msg && msg->mBrowserIndex == mBrowserIndex)
            ((cSPUIAssetBrowser_s0064_acd0*)this)->HandleMessage((Msg*)msg);
        break;
    }

    case 0x94174b89:
        if (pMessage)
            ((cSPUIAssetBrowserR*)this)->FilterGridEntries((FilterMsg*)pMessage);
        break;

    case 0xb3d53f95: {
        if (!mIsVisible || !mpFeedList)
            break;
        BrowserMessage* msg = (BrowserMessage*)pMessage;
        if (!msg)
            break;
        if (!mBrowserIndex && ((SporeGuideState*)SP::SporeGuide())->mbVisible)
            break;
        bool webPageShown = IsWebPageShown();
        ((SP::cSPUIAssetBrowser*)this)->SetWebBrowserVisibility(false, 0);
        HideLargeViewB();
        if (mpSporeGuideView)
            mpSporeGuideView->SetVisible(true, false);
        ((SP::cSPUIAssetBrowser*)this)->Fn_d10(false, 0);

        cSPUIFeedListItem* item = msg->mpItem;
        if (!item) {
            cSPUIFeedList* feedList = mpFeedList;
            item = msg->mbByIndex ? feedList->FindItemByIndex(msg->mFeedItemID)
                                  : feedList->FindItem(msg->mFeedItemID);
        }
        AssetList20 assets;
        bool shownWebURL = false;
        if (item) {
            mCurrentWebURL = (uint32_t)item->mWebURL;
            if (item->mItemType == 0x49daa92a) {
                bool loggedIn = ((IAuthManager*)SP::Pollen::AuthManager())->IsLoggedIn();
                if (mpAssetListData) {
                    IVisibleObject* view = mpAssetListData->FindView(0x561e0a8, true);
                    if (view)
                        view->SetVisible(true, loggedIn && view != 0);
                }
                if (mpFeedEditor) {
                    if (!loggedIn) {
                        mpFeedEditor->SetEditActive(true);
                        ((cSPUIFeedEdit_s0065_df30*)mpFeedEditor)->ResetPanel();
                    } else {
                        mpFeedEditor->SetEditActive(false);
                    }
                }
            } else if (item->mWebURL) {
                ((SP::cSPUIAssetBrowser*)this)->SetWebBrowserVisibility(true, (unsigned int)item->mWebURL);
                shownWebURL = true;
            } else {
                const wchar_t* page = item->mSporeGuidePage;
                if (page) {
                    if (mpSporeGuideView) {
                        mpSporeGuideView->SetVisible(true, true);
                        mpSporeGuide->LoadSporeGuidePage((unsigned int)page);
                    }
                } else {
                    if (mpAssetGrid) {
                        uint32_t feedID = mFeedOverride ? mFeedOverride : item->mFeedID;
                        uint32_t configID;
                        if (!mConfigOverride)
                            configID = item->mConfigID;
                        else
                            configID = mConfigOverride;
                        bool reset = msg->mbForceReset || mbForceReset;
                        mbForceReset = false;
                        IDSet24 ids;
                        if (feedID != item->mFeedID) {
                            FeedEntryVector20 entries;
                            FUN_00661900(item->mFeedID, (Vec34*)&entries);
                            ids.reserve(entries.size());
                            for (uint32_t i = 0; i < entries.size(); ++i) {
                                const uint32_t& id = entries.mpBegin[i].mID;
                                if (id)
                                    { InsertResult_s0064_c8e0 ir = ((IDSet*)&ids)->insert(id); (void)ir; }
                            }
                        }
                        cAssetFilterPreview* preview = mpAssetGrid->mpFilterPreview;
                        if (preview) {
                            preview->SetFeedFilter((IDSet*)&ids);
                            ((FeedList*)preview)->FUN_00662750(feedID, configID, !reset);
                        }
                        if (reset)
                            ((cSPUIAssetGrid_s0064_f310*)mpAssetGrid)->Repopulate();
                    }
                    ((FeedItem*)item)->GetAssetList((Vec*)&assets);
                }
            }
        }
        if (!shownWebURL && webPageShown && mpWebBrowserA)
            mpWebBrowserA->FUN_0065b510();
        if (mpConfig && mpAssetGrid) {
            bool haveKeys = false;
            bool filterActive = false;
            ResourceKey_s0064_c8e0 key;
            key.instance = 0;
            key.type = 0;
            key.group = 0;
            ResourceKey_s0064_c8e0 entryKey;
            entryKey.instance = 0;
            entryKey.type = 0;
            entryKey.group = 0;
            if ((mSelectionEnd - mSelectionBegin) / 20 == 1 && GetSelectedID() && GetSelectedAsset()) {
                const ResourceKey_s0064_c8e0* pKey = GetSelectedAsset()->GetKey();
                Grid* grid = (Grid*)mpAssetGrid;
                key = *pKey;
                const ResourceKey_s0064_c8e0* entry = ((const ResourceKey_s0064_c8e0*)grid->Find(GetSelectedID()));
                if (entry)
                    entryKey = *entry;
                haveKeys = true;
            }
            if (mpFilterPanel && mpFilterPanel->IsActive())
                filterActive = true;
            ((cSPUIAssetBrowserR*)this)->FilterGridEntries(0);
            ((cSPUIAssetView_s0065_6310*)mpAssetGrid)->m56310((AssetList_s0064_c8e0*)&assets);
            mpConfig->SetAssets((AssetList_s0064_c8e0*)&assets, 0);
            ((AssetGrid*)mpAssetGrid)->UpdateAssets(mpConfig, item);
            if (haveKeys && !GridPtr(mpAssetGrid)->SelectKey((Key const*)&entryKey, filterActive, true, (Rect_s0065_53b0 const*)false))
                GridPtr(mpAssetGrid)->SelectKey((Key const*)&key, filterActive, true, (Rect_s0065_53b0 const*)false);
        }
        mpCurrentItem = (cRefFeedListItem*)item;
        break;
    }

    case 0xbf7280e2:
        if ((cSPUIAssetBrowser_s0064_c8e0*)SP::AssetBrowser() && ((cSPUIAssetBrowser_s0064_c8e0*)SP::AssetBrowser())->CanLaunchEditor()) {
            mbEnteringEditor = true;
            if ((*(uint32_t*)((char*)PropsH::Inner(sAppProperties) + 0x118)) && ((IGameModeManager*)SP::App())->GetActiveModeID() == 0xdbdba1) {
                SP::MessageServer()->MessageSend(0x56d39e9, 0, 0);
                mbEnteringEditor = false;
                ((cSPUIAssetBrowser_s0064_9f60*)SP::AssetBrowser())->SetVisibility(0, 0, 0);
            } else {
                OnEditorChosen();
            }
        }
        break;

    case 0xcadf3aca: {
        Key14 key;
        key.asKey() = *(ResourceKey_s0064_c8e0*)pMessage;
        if (!GridPtr(mpAssetGrid)->SelectKey((Key const*)&key.asKey(), true, true, (Rect_s0065_53b0 const*)false) && IsBakeableType(key.asKey().type, true)) {
            BrowserMessage m(0xe2415c7d);
            SP::MessageServer()->MessageSend(0xb3d53f95, &m, 0);
            GridPtr(mpAssetGrid)->SelectKey((Key const*)&key.asKey(), true, true, (Rect_s0065_53b0 const*)false);
        }
        break;
    }
    }
    return true;
}

// ---- the browser's window procedure
uint8_t GetFlag();                           // 0x006448e0
#include "SP/cSPUIAssetBrowserRetail.h"
__forceinline IBrowserAsset* cSPUIAssetBrowser_s0064_dbd0::GetSelectedAssetData() { return (IBrowserAsset*)Self()->Get_10(); }
__forceinline cSPUIAssetView* cSPUIAssetBrowser_s0064_dbd0::GetSelectedAssetView() { return (cSPUIAssetView*)Self()->Get_c(); }
__forceinline void cSPUIAssetBrowser_s0064_dbd0::LaunchEditor() { sub_64c0d0((cSPUIAssetBrowserLayout*)this); }
__forceinline void cSPUIAssetBrowser_s0064_dbd0::Accept() { sub_64c6b0((cSPUIAssetBrowserLayout*)this); }
__forceinline void cSPUIAssetBrowser_s0064_dbd0::DeleteSelection() { ((Browser*)this)->Fn_160(); }
__forceinline void cSPUIAssetBrowser_s0064_dbd0::Hide() { ((cSPUIAssetBrowser_s0064_9f60*)this)->Update(); }
__forceinline uint8_t cSPUIAssetBrowser_s0064_dbd0::GetFlagMember() { return ((uint8_t (__thiscall*)(void*))&::GetFlag)(this); }
static __forceinline bool IsSelectedAssetRemote(SP::cSPUIAssetBrowser* browser)
{
    return !browser->Get_10() || !((IBrowserAsset*)browser->Get_10())->IsLocal();
}
static __forceinline cSPUIAssetBrowser_s0064_dbd0* GetBrowser() { return (cSPUIAssetBrowser_s0064_dbd0*)SP::AssetBrowser(); }
static __forceinline cSPUIAssetBrowser_s0064_dbd0* GetSporeGuide() { return (cSPUIAssetBrowser_s0064_dbd0*)SP::SporeGuide(); }
extern "C" char g_1525888[];                 // 0x01525888  the "asset is not local" dialog

static __forceinline bool IsDeletable(IBrowserAsset* asset)
{
    if (!asset)
        return false;
    return asset->CanBeDeleted();
}

// SP::cSPUIAssetBrowser::DoMessage
// @ 0x0064dbd0
bool cSPUIAssetBrowser_s0064_dbd0::DoMessage(void* window, const cBrowserMessage& message)
{
    switch (message.mType) {
    case 0x287259f6: {
        if (mInputBlocked)
            return true;
        if (message.mID == 0x54acb9f1 && IsSelectedAssetRemote(Self())) {
            FUN_00809db0(static_cast<IBrowserModal*>(this), g_1525888);
            return true;
        }
        int id = message.mID;
        if (id == mUserCallbackButtonID) {
            Accept();
            return true;
        }
        switch (id) {
        case 0x54acb9e0:
            RecordEvent2(0x24c89e7, GetRecorderState());
            mBanType = 0;
            DeleteSelection();
            return true;
        case 0x67a32d0:
            RecordEvent2(0xbbc12fc8, GetRecorderState());
            SP::MessageServer()->MessageSend(0xbf7280e2, 0, 0);
            return true;
        case 0x54acb9f1:
            RecordEvent2(0xc9eadfa6, GetRecorderState());
            LaunchEditor();
            return true;
        case 0x54acb9f6:
            RecordEvent2(0xe8212b43, GetRecorderState());
            mBanType = 1;
            DeleteSelection();
            return true;
        case 0x54acb9f5:
            RecordEvent2(0xed8ba68d, GetRecorderState());
            ((::cSPUIAssetBrowser*)this)->FUN_00646260();
            return true;
        case 0x54acb9f2:
            RecordEvent2(0xc9eadfa6, GetRecorderState());
            mLaunchEditorForMakeNew = true;
            LaunchEditor();
            return true;
        }
        break;
    }
    case 0x17: {
        if (mInputBlocked)
            return true;
        switch (message.mID) {
        case 0x447060a:
            FUN_0064aba0(mpSporeGuideConfig);
            return true;
        case -14:
            if (mpLargeView && mpLargeView->IsVisible()) {
                ((cSPUIAssetBrowser_s0064_70b0*)this)->SetLargeCardVisibililty(false, 0, false);
                if (mHiddenBySporeGuide)
                    return true;
            }
            Hide();
            return true;
        }
        break;
    }
    case 1: {
        int key = message.mKey;
        int modifiers = message.mModifiers;
        if (mInputBlocked) {
            if (mBakeInProgress && key == 0x1b) {
                tBrowserVector<AssetKey>& pending = mPendingBakes;
                for (uint32_t i = 0; i < pending.size(); ++i)
                    ((IBrowserAssetSaver*)GetSetting1())->Cancel(pending[i]);
                ((cSPUICursorManager*)FUN_0067cab0())->Hide();
                Self()->Fn_e20(0);
                ((Vec12*)&pending)->erase((T12*)pending.mpBegin, (T12*)pending.mpEnd);
                mBakeInProgress = false;
            }
            return true;
        }
        if (message.mKey == 0x42) {
            if (message.mModifiers == 0 && GetBrowser()->mIsVisible && GetBrowser()->mHiddenBySporeGuide && !GetSporeGuide()->mIsVisible) {
                GetBrowser()->Hide();
                return true;
            }
        } else if ((key == 0x48 && modifiers == 0) || (key == 0xbf && (modifiers == 0 || modifiers == 1))) {
            if (GetBrowser()->mIsVisible && GetBrowser()->mHiddenBySporeGuide && !GetSporeGuide()->mIsVisible) {
                if ((char)((Browser*)this)->CanSporepediaShowSporeGuide()) {
                    FUN_0064aba0(GetBrowser()->mpSporeGuideConfig);
                    return true;
                }
            } else if (GetSporeGuide()->mIsVisible) {
                GetSporeGuide()->Hide();
                return true;
            }
        }
        if (modifiers == 0) {
            if (key == 0x2e) {
                if (!mSelection.empty()) {
                    bool allDeletable = true;
                    for (uint32_t i = 0; i < mSelection.size(); ++i) {
                        if (!IsDeletable(mSelection[i].mpAsset))
                            allDeletable = false;
                    }
                    if (allDeletable && !GetFlagMember()) {
                        RecordEvent2(0xe8212b43, GetRecorderState());
                        mBanType = 1;
                        DeleteSelection();
                    }
                }
                return true;
            }
            if (key == 0xd) {
                if (!mSelection.empty() && (mMaxSelection < 0 || mSelection.size() <= (uint32_t)mMaxSelection))
                    Accept();
                return true;
            }
            if (key == 0x20) {
                if (mSelection.size() == 1 && !mpLargeView) {
                    cSPUIAssetView* view = GetSelectedAssetView();
                    IBrowserAsset* asset = GetSelectedAssetData();
                    if (view && asset && asset->CanShowLargeCard())
                        view->SelectAsset(true, 1, 0, 0, 0);
                }
                return true;
            }
        }
        if (mpAssetGrid && !(mpLargeView && mpLargeView->IsVisible()) && !(char)Self()->IsB())
            return mpAssetGrid->HandleMessage(key, modifiers);
        break;
    }
    }
    return false;
}
