// src/game/SPGonzago/SPUISpaceTrading.cpp -- migrated from slice(s) s01077470, s01076540, s01074bb0, s010759c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUISpaceTrading.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* g_13eb394[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" char g_149c578[];
extern "C" char g_149c580[];
extern "C" char g_149c590[];

#include "EA/Locale/EALocale.h"
#include <intrin.h>
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cString.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cEmpire.h"
#include "SP/cPlanet.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cGameNounManager.h"
#include "cSPUIAnimator.h"
#include "SP/cPlayerViews.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cGameTimeManager.h"
#include "EA/Messaging/Server.h"
class cSPMission;
struct SpRefSlot;
struct SpHandlerVec {  // defined in SPEditors/SmallFunctions.cpp
    __declspec(noalias) void f(SpRefSlot*, SpRefSlot const&);  // 0x005c8480
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct T540 {  // defined in SPGonzago/SPSpaceTrading.cpp
    unsigned int scan(void*);  // 0x0103a540
};
extern "C" void* FUN_00dd1ca0() throw(...);  // 0x00dd1ca0
struct cSPPlayerInventory;
struct cSpaceInventoryItem {                       // SPGonzago/SPSpaceInventory.cpp
    virtual void  p0();
    virtual void  p1();
    virtual void  p2();
    virtual void  p3();
    virtual void  p4();
    virtual void  p5();
    virtual void  p6();
    virtual void  p7();
    virtual void  p8();
    virtual void  p9();
    virtual void* Slot28();                        // +0x28
    virtual void* Slot2C();                        // +0x2c
    virtual void* Slot30(void* out);               // +0x30
    char     pad04[0xc];                           // +0x04
    int      mCount;                               // +0x10
    uint32_t f14;                                  // +0x14
    char     pad18[0x18];                          // +0x18
    int      mField30;                             // +0x30
    int      Get18();                              // 0x006c0200
};
namespace SP { class cTerrainSphere; }
// SP::cSPSpaceTrading is forward-declared in SP/GonzagoSystems.h; its definition (with the
// retail methods this file calls) sits below, next to the trading stand-ins it shares.
struct cVectorBase {  // defined in SPEditors/SmallFunctions.cpp
    void DtorSharedLibVec();  // 0x005c7f10
};
struct cPlanetRef;
namespace SP {
struct cSPSpaceTrading_s0103_b3e0 {  // defined in SPGonzago/SPSpaceTrading.cpp
    int ModifyTrade(bool, bool, cSpaceInventoryItem*, bool);  // 0x0103b950
}; }
struct cPaletteHost {  // defined in SPGonzago/SPSpaceTrading.cpp
    void FUN_0103dbd0(unsigned char);  // 0x0103dbd0
};
namespace SP {
struct cSPSpaceTrading_s0103_e8e0 {  // defined in SPGonzago/SPSpaceTrading.cpp
    void CreateNPCInventory(cPlanetRef*, int);  // 0x0103e8e0
}; }
namespace SP {
struct cSPSpaceTrading_s0103_eff0 {  // defined in SPGonzago/SPSpaceTrading.cpp
    void PerformTrade();  // 0x0103eff0
}; }
void operator delete[](void*);  // 0x00f47380
class tIWindow;
extern "C" void SetImageFromKey(tIWindow*, unsigned int*) throw(...);  // 0x00e2f5c0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* FUN_010666a0();  // 0x010666a0
void SetGlobalProperty(int, float);  // 0x005ca880
int GetRecorderState();  // 0x00435e90
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0

// unnamed retail callees and globals (address in the comment)
extern "C" void SetMoneyString_008822e0(double v, void* buf, int n, int a, int b) throw(...);   // 0x008822e0
extern "C" wchar_t* wcsncat_(wchar_t* dst, const wchar_t* src, unsigned n);// 0x13cc380
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncat(wchar_t* dst, const wchar_t* src, unsigned int n);
extern void* g_15b9448;                                        // 0x015b9448
extern const wchar_t g_149c570[];                              // 0x0149c570

// ---- items of slice s010759c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PAD(n) virtual void pad##n()
struct IWindow {
PAD(0);
PAD(1);
PAD(2);
    virtual void* Slot0C(unsigned key);            // +0x0c
    virtual IWindow* GetParent();                  // +0x10
    virtual void Slot14(int a);                    // +0x14
    PAD(6);
    virtual unsigned GetControlID();               // +0x1c
PAD(8);
PAD(9);
    virtual unsigned GetFlags();                   // +0x28
    virtual void* Slot2C();                        // +0x2c
    virtual void* Slot30(void* out);               // +0x30
    PAD(13);
    virtual float* Slot38();                       // +0x38  (4-float rect)
PAD(15);
PAD(16);
PAD(17);
PAD(18);
PAD(19);
PAD(20);
PAD(21);
PAD(22);
PAD(23);
PAD(24);
PAD(25);
PAD(26);
PAD(27);
PAD(28);
    virtual void Slot74(float w, float h);         // +0x74
    PAD(30);
    virtual void SetFlag(unsigned flag, bool value);// +0x7c
    virtual void Slot80(void* a);                  // +0x80
PAD(33);
PAD(34);
PAD(35);
PAD(36);
PAD(37);
PAD(38);
PAD(39);
PAD(40);
PAD(41);
PAD(42);
PAD(43);
PAD(44);
PAD(45);
PAD(46);
PAD(47);
PAD(48);
PAD(49);
PAD(50);
PAD(51);
PAD(52);
PAD(53);
PAD(54);
PAD(55);
PAD(56);
PAD(57);
PAD(58);
PAD(59);
    virtual IWindow* FindWindowByID(unsigned id, int recursive);   // +0xf0
PAD(61);
PAD(62);
PAD(63);
PAD(64);
    virtual void Slot104(void* owner);             // +0x104
};
struct RefObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct RefObjA {                                   // v0 takes one argument
    virtual void v0(int a);
    virtual void v1(int a);
};
struct cSPUILayout_s0107_59c0 {
    IWindow* FindWindowByID(unsigned id, int recursive);   // 0x008105b0
    void     Shutdown(unsigned a);                          // 0x00811ad0
};
struct UIWindowInterface;
struct cUITimedTooltip {
    char  pad0[0x5c];                              // after the vtable pointer
    float mMaxWidth;                               // +0x60  (0xb0 from the panel)

    void* FindWindow(unsigned id, bool recursive); // 0x00e36650
    void  UpdateLayout();                          // 0x00e369f0
    void  Shutdown();                              // 0x00e36500
    void  UpdateTimeoutA();                        // 0x00e36540
    void  UpdateTimeoutB(UIWindowInterface* w);    // 0x00e365a0
    void  Hide();                                  // 0x00e36620
    cUITimedTooltip();                             // 0x00e36480
    virtual ~cUITimedTooltip();                    // 0x00e364d0
    bool Init(EA::ResourceMan::Key key, uint32_t id, uint32_t timeoutA, uint32_t timeoutB);  // 0x00e36b30
};
struct cString {
    char pad0[0x14];
    void Construct() { ((SP::cString*)this)->SP::cString::cString(); }
    void Destroy() { ((SP::cString*)this)->SP::cString::~cString(); }
    const wchar_t* GetText() { return ((SP::cString*)this)->c_str(); }
};
struct Vec3 {
    void* mpBegin;                                 // +0x00
    void* mpEnd;                                   // +0x04
    void* mpCap;                                   // +0x08
};
struct cSPSpaceTrading {
    int   Fn103B950(unsigned a, unsigned isUser, cSpaceInventoryItem* item, unsigned d); // 0x0103b950
    void  Fn103DBD0(unsigned a);                   // 0x0103dbd0
    void* Fn1039C00(cSpaceInventoryItem* item);              // 0x01039c00 (ret 4)
    int   Fn1039B70(cSpaceInventoryItem* item);              // 0x01039b70 (ret 4)
};
struct AudioSystem {
PAD(0);
PAD(1);
PAD(2);
PAD(3);
PAD(4);
PAD(5);
PAD(6);
PAD(7);
    virtual unsigned Slot20();                     // +0x20
PAD(9);
PAD(10);
PAD(11);
PAD(12);
PAD(13);
    virtual void Slot38(unsigned a);               // +0x38
    virtual void Slot3C(unsigned a, float b);      // +0x3c
    virtual void Slot40(unsigned a, unsigned b);   // +0x40
PAD(17);
PAD(18);
PAD(19);
PAD(20);
PAD(21);
    virtual void Slot58();                         // +0x58
};
struct MessageServerT {
PAD(0);
PAD(1);
PAD(2);
PAD(3);
PAD(4);
PAD(5);
    virtual void Slot18(unsigned a, int b, int c, int d);   // +0x18
};
struct Global16E0D08 { char pad[0x38]; int mField38; };
extern "C" void* GetSystemAT() throw(...);                     // 0x00a206f0
extern "C" void SetMoneyString_008822e0(double v, void* buf, int n, int a, int b) throw(...);   // 0x008822e0
extern "C" wchar_t* wcsncat_(wchar_t* dst, const wchar_t* src, unsigned n);// 0x13cc380
extern "C" Global16E0D08* g_16e0d08;                               // 0x016e0d08
extern void* g_15b9448;                                        // 0x015b9448
struct cSPUISpaceTrading {
    // The three sub-object vtable slots.  The original constructor and
    // destructor write base-then-derived (and, in the destructor,
    // derived-then-base) vtable pointers as observable stores, so they are
    // modelled as volatile: the compiler must neither drop nor reorder them.
    void* volatile mpVtbl0;                        // +0x00
    void* volatile mpVtbl1;                        // +0x04
    int   mField08;                                // +0x08
    void* volatile mpVtbl2;                        // +0x0c
    void* mField10;                                // +0x10
    void* mField14;                                // +0x14
    void* mField18;                                // +0x18
    void* mField1C;                                // +0x1c
    void* mField20;                                // +0x20
    void* mField24;                                // +0x24
    Vec3  mItems;                                  // +0x28
    char  pad34[8];                                // +0x34..+0x3b
    Vec3  mAnims;                                  // +0x3c
    char  pad48[8];                                // +0x48..+0x4f
    cUITimedTooltip mTooltip;                      // +0x50
    cString mStrB4;                                // +0xb4
    cString mStrC8;                                // +0xc8
    cString mStrDC;                                // +0xdc
    cString mStrF0;                                // +0xf0
    cSPUILayout_s0107_59c0* mLayout;                          // +0x104
    void* mHandler;                                // +0x108
    void* mH10C;                                   // +0x10c
    void* mH110;                                   // +0x110
    void* mH114;                                   // +0x114
    void* mH118;                                   // +0x118
    bool  mField11C;                               // +0x11c
    char  pad11D[3];                               // +0x11d..+0x11f
    int   mField120;                               // +0x120
    bool  mField124;                               // +0x124

    void Fn10759C0(int w, struct S3_010759c0* item, int isUser);
    void Fn1075DB0();                              // destructor body 0x01075db0
    void Deactivate();
    void Fn10762D0();
    cSPUISpaceTrading* Fn10762E0();                // constructor body 0x010762e0
    void Fn10763C0();
    void UpdateMidPanel();
    void Init();
    void Fn1075810(unsigned a, cSpaceInventoryItem* item);   // 0x01075810
    void Fn1075510();                              // 0x01075510
    void Fn1075570();                              // 0x01075570
    void Fn1075760();                              // 0x01075760
};
// ---- items of slice s010759c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" Global16E0D08* g_16e0d08;                               // 0x016e0d08

// ---- items of slice s01074bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char __cdecl FUN_008076f0(void* p);        // 0x008076f0
typedef unsigned int uint;
struct IWindow_s0107_4bb0 {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual IWindow_s0107_4bb0* Get10();                                        // 0x10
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
    virtual void SetVisible(int a, int b);                           // 0x7c
virtual void s80();
virtual void s84();
virtual void s88();
virtual void s8c();
virtual void s90();
virtual void s94();
virtual void s98();
virtual void s9c();
virtual void sA0();
virtual void sA4();
virtual void sA8();
virtual void sAC();
virtual void sB0();
virtual void sB4();
virtual void sB8();
virtual void sBC();
virtual void sC0();
virtual void sC4();
virtual void sC8();
virtual void sCC();
virtual void sD0();
virtual void sD4();
virtual void sD8();
    virtual void FDC(void* p);                                       // 0xdc
virtual void sE0();
virtual void sE4();
virtual void sE8();
virtual void sEC();
    virtual IWindow_s0107_4bb0* F0(uint id, int flag);                          // 0xf0
virtual void sF4();
virtual void sF8();
virtual void sFC();
virtual void s100();
virtual void s104();
    virtual void F108(void* p);                                      // 0x108
};
struct cString_s0107_4bb0 {
    char d[0x14]; const wchar_t* GetText(int flags);    // 0x006b55c0 (ret 4)
    bool Load(unsigned int a, unsigned int b, wchar_t const* c) { return ((SP::cString*)this)->Load(a, b, c); }
};
struct Layout : public cSPUILayout {
    virtual void v00();
    virtual void v04();
    virtual int Release();                        // +0x08 (covariant with cSPUILayout::Release)
    // FindWindowByID (0x008105b0) is inherited from cSPUILayout; its real signature returns
    // EA::UTFWin::IWindow* and takes a bool, so calls here resolve to the retail function.
};
struct RefObj_s0107_4bb0 {                                       // released through slot +0x04
    virtual void v00();
    virtual void Release();
};
struct UIRoot61C {
    void F0E31030(uint a, uint b, int c, uint d);     // 0x00e31030 (ret 0x10)
};
struct SpaceRoot { char pad0[0x61c]; UIRoot61C* m61c; };
struct cTrading {
    char pad0[0x10];
    IWindow_s0107_4bb0* m10;            // +0x10
    void*    m14;            // +0x14
    void*    m18;            // +0x18
    IWindow_s0107_4bb0* m1c;            // +0x1c
    void*    m20;            // +0x20
    void*    m24;            // +0x24
    char pad1[0xb4 - 0x28];
    cString_s0107_4bb0  mStrB4;         // +0xb4
    cString_s0107_4bb0  mStrC8;         // +0xc8
    cString_s0107_4bb0  mStrDC;         // +0xdc
    cString_s0107_4bb0  mStrF0;         // +0xf0
    Layout*  mLayout;        // +0x104
    char pad2[0x11c - 0x108];
    char mFlag11C;           // +0x11c
    char pad3[0x120 - 0x11d];
    int  mId120;             // +0x120
    bool mFlag124;           // +0x124

    int  F1075450();
    void F1075490();
    void F1075510();
    void F1075570();
    void SetMidPanel();
    void RemoveExistingItem();
    void F1075760();
    void F1075810(bool flag, cSpaceInventoryItem* item);
    void F1075990();
};
// ---- items of slice s01074bb0 end

// ---- items of slice s01076540 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IWindow_s0107_6540;
struct Rect { float left, top, right, bottom; };
class cSPUILayout_s0107_6540 {
public:
    virtual void Pad0();                                     // +0x00
    virtual void AddRef();                                   // +0x04
    virtual void Release();                                  // +0x08
virtual void Pad3();
virtual void Pad4();
virtual void Pad5();
virtual void Pad6();
virtual void Pad7();
virtual void Pad8();
virtual void Pad9();
    void Shutdown(uint32_t flags);                           // 0x00811ad0 (ret 4)
    IWindow_s0107_6540* FindWindowByID(uint32_t id, int recursive);     // 0x008105b0 (ret 8)
    bool Init(const wchar_t* name, uint32_t a, uint32_t b, uint32_t c);  // 0x00812160 (ret 0x10)
};
struct ITextWindow {
PAD(0);
PAD(1);
PAD(2);
PAD(3);
PAD(4);
PAD(5);
PAD(6);
PAD(7);
PAD(8);
PAD(9);
    virtual void SetColor(uint32_t color);                    // +0x28
};
struct IWindow_s0107_6540 {
PAD(0);
PAD(1);
PAD(2);
    virtual ITextWindow* Slot0C(uint32_t key);                // +0x0c
    virtual IWindow_s0107_6540* GetParent();                             // +0x10
PAD(5);
PAD(6);
    virtual uint32_t GetControlID();                          // +0x1c
PAD(8);
PAD(9);
    virtual uint32_t GetFlags();                              // +0x28
PAD(11);
PAD(12);
PAD(13);
    virtual Rect* GetArea();                                  // +0x38
PAD(15);
PAD(16);
PAD(17);
PAD(18);
PAD(19);
    virtual void Slot50(uint32_t id);                         // +0x50
PAD(21);
PAD(22);
    virtual void Slot5C(uint32_t value);                      // +0x5c
    PAD(24);
    virtual void SetPosition(float x, float y);               // +0x64
PAD(26);
PAD(27);
PAD(28);
PAD(29);
PAD(30);
    virtual void SetFlag(uint32_t flag, bool value);          // +0x7c
    virtual void Slot80(void* buffer);                        // +0x80
PAD(33);
PAD(34);
PAD(35);
PAD(36);
PAD(37);
PAD(38);
PAD(39);
PAD(40);
PAD(41);
PAD(42);
PAD(43);
PAD(44);
PAD(45);
PAD(46);
PAD(47);
PAD(48);
PAD(49);
PAD(50);
PAD(51);
PAD(52);
PAD(53);
    virtual void SlotD8(IWindow_s0107_6540* child);                      // +0xd8
    virtual void SlotDC(IWindow_s0107_6540* child);                      // +0xdc
PAD(56);
PAD(57);
PAD(58);
PAD(59);
    virtual IWindow_s0107_6540* FindWindowByID(uint32_t id, int recursive);   // +0xf0
PAD(61);
PAD(62);
PAD(63);
PAD(64);
    virtual void Slot104(void* p);                            // +0x104
};
struct Message { IWindow_s0107_6540* source; uint32_t pad4; uint32_t type; };
struct AudioSystem_s0107_6540 {
PAD(0);
PAD(1);
PAD(2);
PAD(3);
PAD(4);
PAD(5);
PAD(6);
PAD(7);
    virtual uint32_t Slot20();                                // +0x20
PAD(9);
PAD(10);
PAD(11);
PAD(12);
PAD(13);
    virtual void Slot38(uint32_t a);                          // +0x38
    virtual void Slot3C(uint32_t a, float b);                 // +0x3c
    virtual void Slot40(uint32_t a, uint32_t b);              // +0x40
PAD(17);
PAD(18);
PAD(19);
PAD(20);
PAD(21);
    virtual void Slot58();                                    // +0x58
};
struct cSPSpaceTrading_s0107_6540 {
    void PerformTrade();                                      // 0x0103eff0
    void CreateNPCInventory(uint32_t planet, uint32_t arg);   // 0x0103e8e0
    uint32_t Fn103b950(uint32_t a, uint32_t isUser, cSpaceInventoryItem* item, uint32_t d);   // 0x0103b950
    void Fn103dbd0(uint32_t a);                               // 0x0103dbd0
    uint32_t Fn1039b70(cSpaceInventoryItem* item);                      // 0x01039b70
};
namespace SP {
// SP::SpaceTrading() (SP/GonzagoSystems.h, defined in SPGonzagoAccessor.cpp) returns this
// class.  It shares the trading methods above, so calls through it keep the same symbols.
class cSPSpaceTrading : public ::cSPSpaceTrading_s0107_6540 {
public:
    cSpaceInventoryItem* GetUserItem(unsigned int index);  // 0x01039ab0
    cSpaceInventoryItem* GetNPCItem(unsigned int index);   // 0x01039ad0
    int GetItemValue(cSpaceInventoryItem*);                // 0x01039b70
    cSpaceInventoryItem* FindStoreItem(cSpaceInventoryItem*); // 0x01039c00
}; }
struct ObjB490 {
    void Fn(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00ae7e10 (ret 0x10)
};
extern "C" ObjB490* GetUiCtl() throw(...);                                           // 0x00b3d490
struct Empire { char pad[0x58]; uint32_t f58; };
struct StarManager {
};
struct NounManager {
};
extern "C" NounManager* FUN_01021240() throw(...);                                    // 0x01021240 (SP::cSPMission::FUN_01021240)
struct Planet { char pad[0x13c]; uint32_t f13c; };
namespace SP { void* GetActivePlanet(); }                     // 0x01021260
struct ObjAED4D0 {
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
    virtual void Fn28(uint32_t key, uint32_t id, uint32_t* o1, uint32_t* o2);   // +0x28
};
ObjAED4D0* GetAED4D0();                                       // 0x00aed4d0
class cSPUIAnimator_s0107_6540 { };                      // 0x007f63b0
struct Sub50 {
    void Fn36540();                                           // 0x00e36540
    void Fn36620();                                           // 0x00e36620
};
struct cSPUISpaceTrading_s0107_6540 {
    char pad00[0x14];
    void* mClient14;                // +0x14
    IWindow_s0107_6540* mWindow18;             // +0x18
    char pad1c[4];
    void* mClient20;                // +0x20
    IWindow_s0107_6540* mWindow24;             // +0x24
    cSPUILayout_s0107_6540** mItemsBegin;      // +0x28
    cSPUILayout_s0107_6540** mItemsEnd;        // +0x2c
    cSPUILayout_s0107_6540** mItemsCap;        // +0x30
    char pad34[8];
    cSPUIAnimator_s0107_6540** mAnimBegin;     // +0x3c
    cSPUIAnimator_s0107_6540** mAnimEnd;       // +0x40
    char pad1[0x50 - 0x44];
    Sub50 mSub50;                   // +0x50
    char pad2[0x104 - 0x50 - sizeof(Sub50)];
    cSPUILayout_s0107_6540* mLayout;           // +0x104
    char pad3[0x11d - 0x108];
    bool mTrading;                  // +0x11d
    char pad4[2];
    int mActiveItemIndex;           // +0x120
    bool mIsUserItem;               // +0x124

    bool DoMessage(IWindow_s0107_6540* win, Message* msg);               // 0x01076b80
    void Fn10759c0(IWindow_s0107_6540* w, cSpaceInventoryItem* item, bool isUser);   // 0x010759c0 (ret 0xc)
    void SetMidPanel();                                       // 0x010755d0
    void UpdateMidPanel();                                    // 0x01075ff0
    void RemoveExistingItem();                                // 0x01075690
    void Fn10763c0();                                         // 0x010763c0
    void Fn1076b00();                                         // 0x01076b00
    void AddItem(IWindow_s0107_6540* parent, uint32_t index, uint32_t field, uint32_t type, cSpaceInventoryItem* item);  // 0x01076540 (ret 0x14)
    void AddNPCItems();                                       // 0x01076a00
    void AddUserItems();                                      // 0x01076a60
};
extern "C" bool __cdecl FUN_00807690(void* p, int v);              // 0x00807690
struct LayoutVec_s0107_6540 {                                      // eastl::vector<cSPUILayout*> (begin, end, cap)
    cSPUILayout_s0107_6540** mpBegin;
    cSPUILayout_s0107_6540** mpEnd;
    cSPUILayout_s0107_6540** mpCap;
};
inline void* operator new(unsigned int, void* p) { return p; }
// The trading panel's item layouts: an eastl::vector of counted layout pointers.
struct ItemLayoutVec {
    EA::AutoRefCount<cSPUILayout>* mpBegin;
    EA::AutoRefCount<cSPUILayout>* mpEnd;
    EA::AutoRefCount<cSPUILayout>* mpCapacity;
    void push_back(const EA::AutoRefCount<cSPUILayout>& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) EA::AutoRefCount<cSPUILayout>(value);
        else
            ((SpHandlerVec*)this)->f((SpRefSlot*)mpEnd, (const SpRefSlot&)value);
    }
};
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" const char kAllocNameUI[];                          // 0x013f6b3c
struct PlayerInventory {
PAD(0);
PAD(1);
PAD(2);
PAD(3);
PAD(4);
PAD(5);
PAD(6);
PAD(7);
PAD(8);
PAD(9);
PAD(10);
PAD(11);
PAD(12);
PAD(13);
PAD(14);
PAD(15);
PAD(16);
PAD(17);
PAD(18);
PAD(19);
PAD(20);
PAD(21);
PAD(22);
PAD(23);
PAD(24);
PAD(25);
PAD(26);
PAD(27);
PAD(28);
PAD(29);
PAD(30);
PAD(31);
PAD(32);
PAD(33);
PAD(34);
    virtual uint32_t GetItemCount();                           // +0x8c
};
struct SpaceGame { };       // 0x00a1ad60
extern "C" SpaceGame* SpaceGameGet() throw(...);                                         // 0x01002bd0
static __forceinline void ItemLoop(cSPUISpaceTrading_s0107_6540* t, uint32_t flag)
{
    int n = 10;
    do {
        cSpaceInventoryItem* item;
        int idx = t->mActiveItemIndex;
        if (idx == -1)
            item = 0;
        else if (t->mIsUserItem)
            item = SP::SpaceTrading()->GetUserItem(idx);
        else
            item = SP::SpaceTrading()->GetNPCItem(idx);
        ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(flag, t->mIsUserItem, item, 1);
    } while (--n);
}
// ---- items of slice s01076540 end

// ---- items of slice s01077470 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int DAT_0149c5c4[3] = {0, 0, 0}; // 0x0149c5c4  NPC message list
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct Obj;
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
struct ObjSlot60 { void s60(Obj*); };          // the scrolling frame's +0x60 child-attach method
typedef void (ObjSlot60::*Slot60Fn)(Obj*);
typedef void  (__thiscall *Fn_v_p)(void*);
typedef void  (__thiscall *Fn_v_piii)(void*, int, int, int);
typedef void  (__thiscall *Fn_v_pp)(void*, void*);
typedef void  (__thiscall *Fn_v_ppi)(void*, void*, int);
typedef void  (__thiscall *Fn_v_pff)(void*, float, float);
typedef Obj*  (__thiscall *Fn_p_p)(void*);
extern "C" u32 DAT_015b9550 = 0;    // 0x015b9550  tooltip window id
extern "C" u32 DAT_015b9554 = 0;    // 0x015b9554  tooltip layout id
extern "C" u32 DAT_015b9558;    // 0x015b9558  tooltip style id
struct cScrollElem {
    void* mpObj;         // +0x00
    float mField4;       // +0x04
    u8    mByte8;        // +0x08
    u8    mPad9[3];
};
struct TooltipKey {
    u32 a, b, c;
    TooltipKey(u32 a_, u32 b_, u32 c_) : a(a_), b(b_), c(c_) {}
};
extern const EA::ResourceMan::Key g_tooltipKey_15b9550;                   // 0x015b9550 (DAT_015b9550..58)
struct cTerrainEditor {
};
struct cSPSpaceTrading_s0107_7470 {
};
struct TradeCtl {
    void* FUN_0067aaf0();           // 0x0067aaf0
};
struct TradeId  { u32 a, b, c; };
struct TradePos { float x, y, z; };
void* __cdecl FUN_00807600(void* p1, void* p2, void* p3);          // 0x00807600

extern "C" void* __stdcall CursorManager_0067caf0(TradeId ids, int a, int b, float x, float y, float z, int c, int d) throw(...); // 0x0067caf0
namespace SP {
struct cSPUISpaceTrade {
    void ToggleTradeScreen();                            // 0x01077630 (real name of FUN_01077630)
};
}
namespace SP {
struct cSPUISpaceTrading_s0107_7470 {
    u8    mPad00[0x0c];
    void* mpField0C;             // +0x00c  message-handler target (&mField0C)
    void* mpField10;             // +0x010  NPC scroll container
    void* mpScroll14;            // +0x014  NPC scroll frame (FUN_01077470)
    void* mpOwner18;             // +0x018  NPC scroll frame owner slot
    void* mpField1C;             // +0x01c  user scroll container
    void* mpField20;             // +0x020  user scroll frame (FUN_01077550)
    void* mpField24;             // +0x024  user scroll frame owner slot
    void* mpField28;             // +0x028
    void* mpField2C;             // +0x02c  window collection
    cScrollElem* mpVec30;        // +0x030  cell vector begin
    cScrollElem* mpVecEnd34;     // +0x034  cell vector end
    u8    mPad38[0x50 - 0x38];
    char mTooltip[0x30];                    // +0x050  cUITimedTooltip
    u32   mField80;              // +0x080  layout tag (0x120ad1fb)
    u32   mPad84;
    int   mField88;              // +0x088  divisor
    int   mField8C;              // +0x08c  divisor
    u32   mPad90;
    float mField94;              // +0x094  cell pitch x
    float mField98;              // +0x098  cell pitch y
    u8    mByte9C;               // +0x09c  "use window index" flag
    u8    mPad9D[0xac - 0x9d];
    float mFieldAC;              // +0x0ac  tooltip row height (empty)
    float mFieldB0;              // +0x0b0  tooltip row height
    float mFieldB4;              // +0x0b4  cell width
    float mFieldB8;              // +0x0b8  cell height
    float mFieldBC;              // +0x0bc
    float mFieldC0;              // +0x0c0
    u8    mPadC4[0xe0 - 0xc4];
    float mFieldE0;              // +0x0e0  scroll extent (x)
    float mFieldE4;              // +0x0e4  scroll extent (y)
    u8    mByteE8;               // +0x0e8  NPC panel visible
    u8    mByteE9;               // +0x0e9  user panel visible
    u8    mPadEA[2];
    void* mpHandlerEC;           // +0x0ec  registered message handler
    void* mArgsF0[4];            // +0x0f0  handler arguments
    union {
        struct { void* h; void* a1; void* a2; void* a3; void* a4; } mBlk100;
        struct { u32 p0; u32 p1; void* h; void* a1; void* a2; void* a3; void* a4; } mBlk108;
    };
    u8    mByte11C;              // +0x11c
    u8    mByte11D;              // +0x11d
    u16   mPad11E;
    int   mField120;             // +0x120
    u32   mPad124;
    void* mpHandler128;          // +0x128  registered message handler
    void* mArgs12C[4];           // +0x12c  handler arguments

    void  Init();                          // 0x01076180
    void  SetMidPanel();                   // 0x010755d0
    void  FUN_01076a00();                  // 0x01076a00
    void  FUN_01076a60();                  // 0x01076a60
    void* FUN_0106edc0(void* p);           // 0x0106edc0 (on FUN_010666a0 result)

    void  FUN_01077470();
    void  FUN_01077550();
    void  FUN_01077630();
    bool  FUN_01077830(void* p);
    int   FUN_01077860(float a, float b);
    u8    FUN_01077900(void* p);
    u32   FUN_01077960(void* p);
    void  FUN_01077990(void* p);  // 0x01077990 (SP::cSPUISpaceTrading::FUN_01077990)
    void  FUN_010779e0();  // 0x010779e0 (SP::cSPUISpaceTrading::FUN_010779e0)
    bool  FUN_01077b70(void* a1, u32* pOut);  // 0x01077b70 (SP::cSPUISpaceTrading::FUN_01077b70)
    void  FUN_01077bf0(void* a1);
    void  FUN_01077ce0(void* a1);
    void  FUN_01077d30();
    void  FUN_01077e20();
};  // namespace SP
}
// ---- items of slice s01077470 end

// @ 0x01075450
__declspec(noinline) int cTrading::F1075450()
{
    int id = mId120;
    if (id == -1)
        return 0;
    if (mFlag124)
        return (int)SP::SpaceTrading()->GetUserItem(id);
    return (int)SP::SpaceTrading()->GetNPCItem(id);
}

// @ 0x01075490
void cTrading::F1075490()
{
    mFlag11C = 0;
    mStrB4.Load(0x2db6dad3, 0x679ed24, 0);
    mStrC8.Load(0x2db6dad3, 0x679eac6, 0);
    mStrDC.Load(0x2db6dad3, 0x679eac5, 0);
    mStrF0.Load(0xba5c1bf, 0xa0bb7099, 0);
}

// @ 0x01075510
void cTrading::F1075510()
{
    if (m14)
    {
        if (m10)
            m10->FDC(m14);
        FUN_008076f0(m14);
        if (m14)
        {
            void* p = m14;
            m14 = 0;
            ((RefObj_s0107_4bb0*)p)->Release();
        }
        if (m18)
        {
            void* p = m18;
            m18 = 0;
            ((RefObj_s0107_4bb0*)p)->Release();
        }
    }
}

// @ 0x01075570
void cTrading::F1075570()
{
    if (m20)
    {
        if (m1c)
            m1c->FDC(m20);
        FUN_008076f0(m20);
        if (m20)
        {
            void* p = m20;
            m20 = 0;
            ((RefObj_s0107_4bb0*)p)->Release();
        }
        if (m24)
        {
            void* p = m24;
            m24 = 0;
            ((RefObj_s0107_4bb0*)p)->Release();
        }
    }
}

// @ 0x010755d0
__declspec(noinline) void cTrading::SetMidPanel()
{
    mLayout->FindWindowByID(0x4c19a88, 1)->SetFlag(1, false);
    mLayout->FindWindowByID(0x4d149a8, 1)->SetFlag(1, false);
    mLayout->FindWindowByID(0x4c1b588, 1)->SetFlag(1, false);
    mLayout->FindWindowByID(0x4c1510e, 1)->SetFlag(1, false);
    mLayout->FindWindowByID(0x4c1510a, 1)->SetFlag(2, false);
    mLayout->FindWindowByID(0x4c1510c, 1)->SetFlag(2, false);
}

// @ 0x01075690
__declspec(noinline) void cTrading::RemoveExistingItem()
{
    if (mId120 == -1)
        return;
    Layout* lay = mLayout;
    EA::UTFWin::IWindow* w;
    if (mFlag124)
        w = lay->FindWindowByID(mId120 + 0x10000, 1);
    else
        w = lay->FindWindowByID(mId120 + 0x20000, 1);
    if (w)
    {
        EA::UTFWin::IWindow* o = w->GetParent();
        EA::UTFWin::IWindow* w2 = o->GetChild(0x4c6f028, true);
        if (w2)
            w2->SetFlag(1, false);
    }
    if (mId120 != -1)
    {
        cSpaceInventoryItem* it = (mFlag124 ? SP::SpaceTrading()->GetUserItem(mId120)
                                                : SP::SpaceTrading()->GetNPCItem(mId120));
        if (it)
        {
            while (it->mCount)
                ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(0, mFlag124, it, 1);
        }
    }
    mId120 = -1;
}

// @ 0x01075760
void cTrading::F1075760()
{
    if (m1c)
    {
        void* p = m1c;
        m1c = 0;
        ((RefObj_s0107_4bb0*)p)->Release();
    }
    if (m10)
    {
        void* p = m10;
        m10 = 0;
        ((RefObj_s0107_4bb0*)p)->Release();
    }
    EA::UTFWin::IWindow* w = mLayout->FindWindowByID(0x5da83b8, 1);
    if (w)
    {
        w->RemoveProc((EA::UTFWin::IWinProc*)this);
        w->SetFlag(1, false);
        EA::UTFWin::IWindow* w2 = mLayout->FindWindowByID(0x5e62a48, 1);
        w2->RemoveProc((EA::UTFWin::IWinProc*)this);
        w2->SetFlag(1, false);
    }
    if (mLayout)
    {
        Layout* l = mLayout;
        mLayout = 0;
        l->Release();
    }
}

// @ 0x01075810
void cTrading::F1075810(bool flag, cSpaceInventoryItem* item)
{
    int n = flag ? (SP::SpaceTrading()->FindStoreItem(item))->mCount
                          : SP::SpaceTrading()->GetItemValue(item);
    if (item && (item)->mCount < n &&
        ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(1, flag, item, 0) == 0)
    {
        mLayout->FindWindowByID(0x4c1510f, 1)->SetFlag(2, true);
        mLayout->FindWindowByID(0x5db90d0, 1)->SetFlag(2, true);
    }
    else
    {
        mLayout->FindWindowByID(0x4c1510f, 1)->SetFlag(2, false);
        mLayout->FindWindowByID(0x5db90d0, 1)->SetFlag(2, false);
    }
    if (item && (item)->mCount != 0 &&
        ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(0, flag, item, 0) == 0)
    {
        mLayout->FindWindowByID(0x4c1510d, 1)->SetFlag(2, true);
        mLayout->FindWindowByID(0x5db90d1, 1)->SetFlag(2, true);
    }
    else
    {
        mLayout->FindWindowByID(0x4c1510d, 1)->SetFlag(2, false);
        mLayout->FindWindowByID(0x5db90d1, 1)->SetFlag(2, false);
    }
}

// @ 0x01075990
void cTrading::F1075990()
{
    SpaceRoot* r = (SpaceRoot*)FUN_010666a0();
    UIRoot61C*& ui = r->m61c;
    ui->F0E31030(0x10000, 0x144dbf9c, 1, 0x697075e);
}

extern "C" char g_13ec468[];
// vtable views used by 0x010759c0
struct S1_010759c0 { int f_0; };
struct S3_010759c0;
struct S2_010759c0 { char pad_0[16]; int f_10; };
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_gm3 { void m(unsigned int); };
typedef void (il2c_gm3::*il2c_gp3)(unsigned int);
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_gm16 { void m(unsigned int); };
typedef void (il2c_gm16::*il2c_gp16)(unsigned int);
struct il2c_gm18 { void m(unsigned int); };
typedef void (il2c_gm18::*il2c_gp18)(unsigned int);
struct il2c_vc20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc22 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_gm23 { void m(unsigned int); };
typedef void (il2c_gm23::*il2c_gp23)(unsigned int);
struct il2c_vc25 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc26 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc27 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc28 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc29 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc31 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc32 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc33 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
};

struct S3_010759c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10();
    virtual int v11();
    char pad_4[44];
    int f_30;
};
struct S6_010759c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(int);
};
struct S7_010759c0 {
    float f_0;
    char pad_4[4];
    float f_8;
};
struct S9_010759c0 {
    float f_0;
};
struct S10_010759c0 {
    char pad_0[4];
    float f_4;
    char pad_8[4];
    float f_c;
};
struct S11_010759c0 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
// @ 0x010759c0
void cSPUISpaceTrading::Fn10759C0(int arg1, S3_010759c0* arg2, int arg3)
{
    S2_010759c0* obj1;
    S2_010759c0* obj2;
    int v_l32;
    SP::cString* obj3;
    int t1175;
    int t1179;
    int r1;
    int n1 = mField120;
    cSPUISpaceTrading* obj4 = this;
    if (n1 == -1) {
        obj1 = 0;
    } else {
        int n2 = n1;
        if (mField124 != 0) {
            obj2 = (S2_010759c0*)SP::SpaceTrading()->GetUserItem(n2);
        } else {
            obj2 = (S2_010759c0*)SP::SpaceTrading()->GetNPCItem(n2);
        }
        obj1 = obj2;
    }
    int n3 = 0;
    if (obj1 != 0) {
        n3 = obj1->f_10;
        obj1->f_10 = 0;
    }
    *&arg3 = (((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->*reinterpret_cast<int (SP::cSPSpaceTrading_s0103_b3e0::*)(int, int, S3_010759c0*, int)>(&SP::cSPSpaceTrading_s0103_b3e0::ModifyTrade))(1, arg3, arg2, 0);
    if (obj1 != 0) {
        obj1->f_10 = n3;
    }
    cUITimedTooltip* obj5 = &mTooltip;
    S1_010759c0* obj6 = (S1_010759c0*)obj5->FindWindow(85604280, true);
    if (obj6 != 0) {
        S6_010759c0* obj7 = (S6_010759c0*)((il2c_vc0*)obj6)->s3(253097149);
        if (obj7 != 0) {
            ((il2c_vc2*)obj6)->s32(arg2->v10());
            S7_010759c0* obj8 = (S7_010759c0*)((il2c_vc4*)obj6)->s14();
            float f1 = obj8->f_8 - obj8->f_0;
            obj7->v5(0);
            S7_010759c0* obj9 = (S7_010759c0*)((il2c_vc6*)obj6)->s14();
            float f2 = obj9->f_8 - obj9->f_0;
            S9_010759c0* obj10 = (S9_010759c0*)((char*)obj4 + 0xb0);
            float f3 = f2;
            if (f2 > obj10->f_0) {
                obj10 = (S9_010759c0*)&f3;
            }
            float f4 = obj10->f_0;
            S10_010759c0* obj11 = (S10_010759c0*)((il2c_vc7*)obj6)->s14();
            ((il2c_vc8*)obj6)->s29(f4, obj11->f_c - obj11->f_4);
            S1_010759c0* obj12 = (S1_010759c0*)obj5->FindWindow(100486368, true);
            S11_010759c0* obj13 = (S11_010759c0*)((il2c_vc9*)obj12)->s14();
            ((il2c_vc10*)obj12)->s29(obj13->f_8 - obj13->f_0 + f4 - f1, obj13->f_c - obj13->f_4);
        }
    }
    S1_010759c0* obj14 = (S1_010759c0*)obj5->FindWindow(106322568, true);
    if (obj14 != 0) {
        ((il2c_vc11*)obj14)->s31(1, arg3 == 4);
    }
    S1_010759c0* obj15 = (S1_010759c0*)obj5->FindWindow(106322576, true);
    if (obj15 != 0) {
        ((il2c_vc12*)obj15)->s31(1, arg3 == 2);
    }
    S1_010759c0* obj16 = (S1_010759c0*)obj5->FindWindow(106332064, true);
    if (obj16 != 0) {
        S6_010759c0* obj17 = (S6_010759c0*)((il2c_vc13*)obj16)->s3(253097149);
        if (obj17 != 0) {
            *(int*)((char*)g_16e0d08 + 0x38) = arg2->f_30;
            switch ((unsigned int)arg3) {
              case 0:
                v_l32 = (int)g_13ec468;
                ((il2c_vc14*)obj16)->s32(v_l32);
                break;
              case 1:
                ((il2c_vc15*)obj16)->s32((int)((SP::cString*)((int)obj4 + 220))->c_str());
                break;
              case 2:
                obj3 = (SP::cString*)((int)obj4 + 180);
                t1175 = obj16->f_0;
                v_l32 = (int)obj3->c_str();
                t1179 = (int)obj16;
                (((il2c_gm18*)(t1179))->*(*(il2c_gp18*)&(*(int*)((char*)(t1175) + 128))))((int)(v_l32));
                break;
              case 3:
                ((il2c_vc15*)obj16)->s32((int)((SP::cString*)((int)obj4 + 200))->c_str());
                break;
              case 4:
                SP::cString* obj18 = (SP::cString*)((int)obj4 + 240);
                t1175 = obj16->f_0;
                v_l32 = (int)obj18->c_str();
                t1179 = (int)obj16;
                (((il2c_gm18*)(t1179))->*(*(il2c_gp18*)&(*(int*)((char*)(t1175) + 128))))((int)(v_l32));
            }
            obj17->v5(1);
        }
    }
    S1_010759c0* obj19 = (S1_010759c0*)obj5->FindWindow(85604281, true);
    if (obj19 != 0) {
        S6_010759c0* obj20 = (S6_010759c0*)((il2c_vc20*)obj19)->s3(253097149);
        if (obj20 != 0) {
            ((il2c_vc22*)obj19)->s32(arg2->v11());
            obj20->v5(1);
        }
    }
    S1_010759c0* obj21 = (S1_010759c0*)obj5->FindWindow(106332152, true);
    S1_010759c0* obj22 = (S1_010759c0*)obj5->FindWindow(106332160, true);
    if (obj21 != 0) {
        if (obj22 != 0) {
            ((il2c_vc25*)obj21)->s31(1, 0);
            ((il2c_vc26*)obj22)->s31(1, 0);
            obj5->UpdateLayout();
            int n4 = arg3;
            ((il2c_vc27*)obj21)->s31(1, n4 == 4);
            ((il2c_vc28*)obj22)->s31(1, n4 != 4);
        }
    }
    il2c_vc29* obj23 = (il2c_vc29*)GetSystemAT();
    if (obj23 != 0) {
        r1 = obj23->s8();
    } else {
        r1 = 0;
    }
    int r2 = (int)GetSystemAT();
    if (r2 != 0) {
        ((il2c_vc30*)r2)->s14(55006053);
        ((il2c_vc31*)r2)->s16(55006081, -2011056887);
        ((il2c_vc32*)r2)->s16(55006085, r1);
        ((il2c_vc33*)r2)->s22();
    }
    obj5->UpdateTimeoutB((UIWindowInterface*)arg1);
}

// @ 0x01075db0
void cSPUISpaceTrading::Fn1075DB0()
{
    mpVtbl0 = (void*)g_149c590;
    mpVtbl1 = (void*)g_149c580;
    mpVtbl2 = (void*)g_149c578;
    _ReadWriteBarrier();

    if (mHandler != 0) {
        void* h = mHandler;
        mHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mH10C,
                                     (const unsigned int*)mH110, (unsigned int)(size_t)mH114, (int)(size_t)mH118);
    }
    if (mLayout != 0) {
        ((RefObj*)mLayout)->v2();
    }
    mStrF0.Destroy();
    mStrDC.Destroy();
    mStrC8.Destroy();
    mStrB4.Destroy();
    mTooltip.cUITimedTooltip::~cUITimedTooltip();

    if (mAnims.mpBegin != 0) {
        if (*(int*)((char*)mAnims.mpBegin - 4) != 0) {
            operator delete[](mAnims.mpBegin);
        }
    }
    ((cVectorBase*)&mItems)->DtorSharedLibVec();
    if (mField24 != 0) ((RefObj*)mField24)->v1();
    if (mField20 != 0) ((RefObj*)mField20)->v1();
    if (mField1C != 0) ((RefObj*)mField1C)->v1();
    if (mField18 != 0) ((RefObj*)mField18)->v1();
    if (mField14 != 0) ((RefObj*)mField14)->v1();
    if (mField10 != 0) ((RefObj*)mField10)->v1();

    mpVtbl2 = (void*)(char*)g_13eb394;
    mpVtbl1 = (void*)g_13ec458;
    mpVtbl0 = (void*)vtbl_cEditorResource;
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cSPSpaceTrading; }
namespace SP { SP::cSPSpaceTrading * SpaceTrading(); }

struct il2c_vc0_s01075ef0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s01075ef0 {
    virtual ~il2c_vc1_s01075ef0();
};
struct il2c_vc2_s01075ef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
struct il2c_m1_01075ef0 {
    __forceinline void f_s01075ef0() {
        int t1003;
        int t1005;
        int t1006;
        int t1007;
        int t1008;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            t1005 = (int)(*(int*)((char*)this + 16));
            t1006 = (int)(*(int*)((char*)this + 12));
            t1007 = (int)(*(int*)((char*)this + 8));
            t1008 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1003, (EA::Messaging::IHandler *)t1008, (unsigned int const *)t1007, (unsigned int)t1006, (int)t1005);
        }
    }
};
struct il2c_m2_01075ef0 {
    __forceinline void f_s01075ef0() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            ((il2c_vc0_s01075ef0*)(t1028))->s2();
        }
    }
};
// @ 0x01075ef0
__declspec(noinline) void cSPUISpaceTrading::Deactivate()
{
    int t1002 = (int)this;
    mField11C = 0;
    mField120 = (int)((-1));
    il2c_m1_01075ef0* mp1 = (il2c_m1_01075ef0*)(t1002 + 264);
    mp1->f_s01075ef0();
    ((cPaletteHost*)((int)SP::SpaceTrading()))->FUN_0103dbd0((unsigned char)1);
    if (((int)(((int)((-4))) & ((int)(((int)(*(int*)((char*)t1002 + 44))) - *(int*)((char*)t1002 + 40))))) != 0) {
        do {
            int* vq2510 = (int*)((char*)t1002 + 44);
            ((cSPUILayout*)(((int)(*(int*)((char*)(((int)(*vq2510))) - 4)))))->Shutdown(true);
            *(int*)((char*)t1002 + 44) += ((int)((-4)));
            ((il2c_m2_01075ef0*)*(volatile int*)((char*)t1002 + 44))->f_s01075ef0();
        } while (((int)(((int)((-4))) & ((int)(((int)(*(int*)((char*)t1002 + 44))) - *(int*)((char*)t1002 + 40))))) != 0);
    }
    if (((int)(((int)((-4))) & ((int)(((int)(*(int*)((char*)t1002 + 64))) - *(int*)((char*)t1002 + 60))))) != 0) {
        do {
            int* vq3157 = (int*)((char*)t1002 + 64);
            int t1039 = *(int*)((char*)(((int)(*vq3157))) - 4);
            if (t1039 != 0) {
                delete (il2c_vc1_s01075ef0*)t1039;
            }
            *(int*)((char*)t1002 + 64) += ((int)((-4)));
        } while (((int)(((int)((-4))) & ((int)(((int)(*(volatile int*)((char*)t1002 + 64))) - *(int*)((char*)t1002 + 60))))) != 0);
    }
    ((cTrading*)t1002)->F1075510();
    ((cTrading*)t1002)->F1075570();
    ((cTrading*)t1002)->F1075760();
    ((cUITimedTooltip*)(((int)(t1002 + 80))))->Shutdown();
    ((il2c_vc2_s01075ef0*)FUN_0067dcc0())->s6(80153829, 0, 0, 0);
}

// @ 0x01075ff0
void cSPUISpaceTrading::UpdateMidPanel()
{
    if (mField120 != -1) {
        cSpaceInventoryItem* item = mField124 ? SP::SpaceTrading()->GetUserItem(mField120)
                                    : SP::SpaceTrading()->GetNPCItem(mField120);
        if (item != 0) {
            wchar_t money[0x10];
            wchar_t num[0x10];
            int v = ((SP::cCivData*)item)->GetColorID() * item->mCount;
            SetMoneyString_008822e0((double)v, money, 0x10, (int)g_15b9448, (int)g_149c570);
            money[0xf] = 0;

            IWindow* w1 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x4c1b588, 1));
            w1->SetFlag(1, 1);
            w1->Slot80(money);

            ((cTrading*)this)->F1075810(mField124, item);

            EA::Locale::SetNumberString(item->mCount, (wchar_t*)num, 0x10);
            num[0xf] = 0;
            wcsncat(num, L"/", 0xf);

            int n;
            if (mField124) {
                cSpaceInventoryItem* p = SP::SpaceTrading()->FindStoreItem(item);
                n = (p != 0) ? p->mCount : 0;
            }
            else {
                n = SP::SpaceTrading()->GetItemValue(item);
            }
            wchar_t num2[0x10];
            EA::Locale::SetNumberString(n, (wchar_t*)num2, 0x10);
            num2[0xf] = 0;
            wcsncat(num, num2, 0xf);

            IWindow* w2 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x4c1510e, 1));
            w2->SetFlag(1, 1);
            w2->Slot80(num);
        }
    }
}

// @ 0x01076180
void cSPUISpaceTrading::Init()
{
    cSPUILayout_s0107_59c0** src = (cSPUILayout_s0107_59c0**)((char*)FUN_00dd1ca0() + 0xc);
    cSPUILayout_s0107_59c0* q = *src;
    cSPUILayout_s0107_59c0* old = mLayout;
    if (q != old) {
        if (q != 0) ((RefObj*)q)->v1();
        mLayout = q;
        if (old != 0) ((RefObj*)old)->v2();
    }

    IWindow* w1 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x5da83b8, 1));
    w1->Slot104(this);
    w1->SetFlag(1, 1);

    IWindow* w2 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x5e62a48, 1));
    w2->Slot104(this);
    w2->SetFlag(1, 1);

    IWindow* w3 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x5da83b9, 1));
    void* old3 = mField1C;
    if (w3 != old3) {
        if (w3 != 0) ((RefObj*)w3)->v0();
        mField1C = w3;
        if (old3 != 0) ((RefObj*)old3)->v1();
    }

    IWindow* w4 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x5da83b8, 1));
    void* old4 = mField10;
    if (w4 != old4) {
        if (w4 != 0) ((RefObj*)w4)->v0();
        mField10 = w4;
        if (old4 != 0) ((RefObj*)old4)->v1();
    }

    IWindow* w5 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x5e3c090, 1));
    w5->SetFlag(1, 0);

    IWindow* w6 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x4c19a88, 1));
    w6->Slot104(this);
}

// @ 0x010762d0
void cSPUISpaceTrading::Fn10762D0()
{
    if (mField11C != 0) {
        Deactivate();
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0149c578[];
extern "C" unsigned char g_0149c580[];
extern "C" unsigned char g_0149c590[];
// @ 0x010762e0
cSPUISpaceTrading* cSPUISpaceTrading::Fn10762E0()
{
    int t1001 = 0;
    int t1004 = (int)this;
    *(volatile int*)((char*)t1004 + 4) = (int)g_013ec458;
    *(int*)((char*)t1004 + 8) = t1001;
    *(volatile int*)((char*)t1004 + 12) = (int)g_013eb394;
    *(int*)t1004 = (int)g_0149c590;
    *(int*)((char*)t1004 + 4) = (int)g_0149c580;
    *(int*)((char*)t1004 + 12) = (int)g_0149c578;
    *(int*)((char*)t1004 + 16) = t1001;
    *(int*)((char*)t1004 + 20) = t1001;
    *(int*)((char*)t1004 + 24) = t1001;
    *(int*)((char*)t1004 + 28) = t1001;
    *(int*)((char*)t1004 + 32) = t1001;
    *(int*)((char*)t1004 + 36) = t1001;
    *(int*)((char*)t1004 + 40) = t1001;
    *(int*)((char*)t1004 + 44) = t1001;
    *(int*)((char*)t1004 + 48) = t1001;
    _ReadWriteBarrier();
    *(int*)((char*)t1004 + 60) = t1001;
    *(int*)((char*)t1004 + 64) = t1001;
    *(int*)((char*)t1004 + 68) = t1001;
    ((cUITimedTooltip*)(t1004 + 80))->cUITimedTooltip::cUITimedTooltip();
    ((SP::cString*)(t1004 + 180))->SP::cString::cString();
    ((SP::cString*)(t1004 + 200))->SP::cString::cString();
    ((SP::cString*)(t1004 + 220))->SP::cString::cString();
    ((SP::cString*)(t1004 + 240))->SP::cString::cString();
    *(int*)((char*)t1004 + 260) = t1001;
    *(int*)((char*)t1004 + 264) = t1001;
    *(int*)((char*)t1004 + 268) = t1001;
    *(int*)((char*)t1004 + 272) = t1001;
    *(int*)((char*)t1004 + 276) = t1001;
    *(int*)((char*)t1004 + 280) = t1001;
    *(unsigned char*)((char*)t1004 + 284) = (unsigned char)((unsigned char)t1001);
    *(int*)((char*)t1004 + 288) = (int)((-1));
    return (cSPUISpaceTrading*)t1004;
}

// @ 0x010763c0
void cSPUISpaceTrading::Fn10763C0()
{
    if (mField120 != -1) {
        cSpaceInventoryItem* item = mField124 ? SP::SpaceTrading()->GetUserItem(mField120)
                                    : SP::SpaceTrading()->GetNPCItem(mField120);
        if (item != 0) {
            item->Slot28();

            bool flag = true;
            int kind = ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(1, mField124, item, 1);
            switch (kind) {
            case 1: flag = false; break;
            case 2: flag = false; break;
            case 3: flag = false; break;
            }

            IWindow* w1 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x4c19a88, 1));
            w1->SetFlag(1, 1);
            uint32_t key[3];
            SetImageFromKey((tIWindow*)w1, (unsigned int*)(item->Slot30(key)));

            UpdateMidPanel();

            IWindow* w2 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x4d149a8, 1));
            w2->SetFlag(1, 1);
            w2->Slot80(item->Slot28());

            IWindow* w3 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x4c1510a, 1));
            IWindow* w4 = ((IWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x4c1510c, 1));
            if (mField124) {
                w3->SetFlag(2, flag);
                w4->SetFlag(2, 0);
            }
            else {
                w3->SetFlag(2, 0);
                w4->SetFlag(2, flag);
            }
        }
    }
}

// @ 0x01076540
void cSPUISpaceTrading_s0107_6540::AddItem(IWindow_s0107_6540* parent, uint32_t index, uint32_t count, uint32_t idBase, cSpaceInventoryItem* item)
{
    EA::AutoRefCount<cSPUILayout> layout(new (kAllocNameUI, 0, 0, 0, 0) cSPUILayout);
    layout->Init(L"tradingItem", 0x40464100, true, 0x5b598fa);

    IWindow_s0107_6540* win = (IWindow_s0107_6540*)layout->FindWindowByID(0x5da5f30, true);
    if (win->GetParent())
        win->GetParent()->SlotDC(win);
    parent->SlotD8(win);

    Rect* area = parent->GetParent()->GetParent()->GetArea();
    float parentWidth = area->right - area->left;
    Rect* cellArea = win->GetArea();
    float cellW = (cellArea->right - cellArea->left) + 6.0f;
    cellArea = win->GetArea();
    float cellH = (cellArea->bottom - cellArea->top) + 6.0f;

    uint32_t columns = (uint32_t)parentWidth / (uint32_t)cellW;
    uint32_t row = index / columns;
    uint32_t col = index % columns;
    win->SetPosition((float)col * cellW, (float)row * cellH);

    win->SetFlag(1, true);
    win->SetFlag(2, true);
    IWindow_s0107_6540* itemPrice = win->FindWindowByID(0x3504b00, 1);
    IWindow_s0107_6540* itemCount = win->FindWindowByID(0x3504c10, 1);

    wchar_t priceText[16];
    wchar_t countText[16];

    if (item) {
        itemPrice->SetFlag(1, true);
        int price = ((SP::cCivData*)item)->GetColorID();
        SetMoneyString_008822e0((double)price, priceText, 0x10, (int)g_15b9448, (int)g_149c570);
    } else {
        itemPrice->SetFlag(1, false);
        priceText[0] = 0;
    }

    itemCount->SetFlag(1, false);
    countText[0] = 0;

    if (item && count > 0) {
        EA::ResourceMan::Key key;
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)item->mField30, 0x34f1a4f, &key);
        if (key.mInstance != 0x4edcc2bf && key.mInstance != 0xeb1a8062) {
            itemCount->SetFlag(1, true);
            EA::Locale::SetNumberString(count, countText, 0x10);
        }
    }

    priceText[15] = 0;
    countText[15] = 0;

    win->FindWindowByID(0x4c07191, 1)->Slot50(index + idBase);
    itemPrice->Slot80(priceText);
    itemCount->Slot80(countText);

    if (item) {
        if (((SP::cCivData*)item)->GetColorID() == 0 && idBase == 0x20000)
            win->FindWindowByID(0x5dce858, 1)->SetFlag(1, true);

        int state = ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(true, idBase == 0x10000, item, false);
        win->FindWindowByID(0x4c07191, 1)->SetFlag(2, state == 0);
        if (state == 2)
            itemPrice->Slot0C(0xf15f4bd)->SetColor(0xffaa1111);
        itemPrice->SetFlag(1, state != 4);
        win->FindWindowByID(0x5dce858, 1)->SetFlag(1, state == 4);

        IWindow_s0107_6540* image = win->FindWindowByID(0x3504bc0, 1);
        uint32_t imageKey[3];
        SetImageFromKey((tIWindow*)image, (unsigned int*)item->Slot30(imageKey));

        if (item->f14 == 4) {
            uint32_t color = ((::T540*)SP::SpaceTrading())->scan(item);
            if (color)
                image->Slot5C(color);
        }
    }

    win->FindWindowByID(0x4c07191, 1)->Slot104(this);
    ((ItemLayoutVec*)&mItemsBegin)->push_back(layout);
}

// @ 0x01076a00
void cSPUISpaceTrading_s0107_6540::AddNPCItems()
{
    int i = 0;
    while (SP::SpaceTrading()->GetUserItem(i) != 0) {
        cSpaceInventoryItem* item = SP::SpaceTrading()->GetUserItem(i);
        cSpaceInventoryItem* info = SP::SpaceTrading()->FindStoreItem(item);
        AddItem(mWindow18, i, info->mCount, 0x10000, item);
        ++i;
    }
}

// @ 0x01076a60
void cSPUISpaceTrading_s0107_6540::AddUserItems()
{
    int i = 0;
    while (SP::SpaceTrading()->GetNPCItem(i) != 0) {
        cSpaceInventoryItem* item = SP::SpaceTrading()->GetNPCItem(i);
        uint32_t value = SP::SpaceTrading()->GetItemValue(item);
        AddItem(mWindow24, i, value, 0x20000, item);
        ++i;
    }
    PlayerInventory* inv = ((PlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
    uint32_t n = inv->GetItemCount();
    if (n > 0) {
        uint32_t k = n;
        do {
            AddItem(mWindow24, i, 0, 0x20000, 0);
            ++i;
        } while (--k);
    }
}

// @ 0x01076b00
__declspec(noinline) void cSPUISpaceTrading_s0107_6540::Fn1076b00()
{
    while (((uint32_t)((char*)mItemsEnd - (char*)mItemsBegin)) & 0xfffffffc) {
        ((cSPUILayout*)mItemsEnd[-1])->Shutdown(1);
        --mItemsEnd;
        cSPUILayout_s0107_6540* old = *mItemsEnd;
        if (old)
            old->Release();
    }
    AddUserItems();
    AddNPCItems();
    if (mActiveItemIndex != -1)
        ((cSPUISpaceTrading*)this)->UpdateMidPanel();
    FUN_00807690(mClient14, 0);
    FUN_00807690(mClient20, 0);
}

// @ 0x01076b80
bool cSPUISpaceTrading_s0107_6540::DoMessage(IWindow_s0107_6540* win, Message* msg)
{
    if (msg->type == 0xc) {
        uint32_t n = mAnimEnd - mAnimBegin;
        for (uint32_t i = 0; i < n; i++)
            ((cSPUIAnimator*)mAnimBegin[i])->Update();
        ((cUITimedTooltip*)&mSub50)->UpdateTimeoutA();
    }

    if (msg->type == 0x1b) {
        if (win->GetControlID() >= 0x10000 && win->GetControlID() <= 0x21000) {
            IWindow_s0107_6540* parent = win->GetParent();
            if (parent) {
                bool isUser;
                cSpaceInventoryItem* item;
                if (win->GetControlID() >= 0x10000 && win->GetControlID() <= 0x11000) {
                    isUser = true;
                    item = SP::SpaceTrading()->GetUserItem(win->GetControlID() - 0x10000);
                } else {
                    isUser = false;
                    item = SP::SpaceTrading()->GetNPCItem(win->GetControlID() - 0x20000);
                }
                if (item) {
                    parent->FindWindowByID(0x64bb040, 1)->SetFlag(1, 1);
                    (((cSPUISpaceTrading*)this)->*reinterpret_cast<void (cSPUISpaceTrading::*)(int, struct S3_010759c0*, bool)>(&cSPUISpaceTrading::Fn10759C0))((int)parent, (struct S3_010759c0*)(item), isUser);
                } else {
                    parent->FindWindowByID(0x64bb040, 1)->SetFlag(1, 0);
                    ((cUITimedTooltip*)&mSub50)->Hide();
                }
            }
        }
    }

    if (msg->type == 0x1c) {
        IWindow_s0107_6540* parent = win->GetParent();
        if (parent && win->GetControlID() >= 0x10000 && win->GetControlID() <= 0x21000) {
            parent->FindWindowByID(0x64bb040, 1)->SetFlag(1, 0);
            ((cUITimedTooltip*)&mSub50)->Hide();
        }
    }

    if (msg->type != 0x17)
        return false;

    switch (msg->source->GetControlID()) {
    case 0x4c1510a:
        RecordEvent2(0x23d6523e, GetRecorderState());
        mTrading = true;
        ((SP::cSPSpaceTrading_s0103_eff0*)SP::SpaceTrading())->PerformTrade();
        mTrading = false;
        ((cTrading*)this)->SetMidPanel();
        mActiveItemIndex = -1;
        SetGlobalProperty(0x8952a239, 1.0f);
        {
            Empire* e = ((Empire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(((uint32_t)((SP::cGameNounManager*)FUN_01021240())->GetAvatar())));
            uint32_t a, b;
            GetAED4D0()->Fn28(0x55125425, e->f58, &b, &a);
            GetUiCtl()->Fn(b, a, 0, 1);
        }
        ((cPaletteHost*)SP::SpaceTrading())->FUN_0103dbd0(0);
        {
            uint32_t planet = ((Planet*)SP::GetActivePlanet())->f13c;
            ((SP::cSPSpaceTrading_s0103_e8e0*)SP::SpaceTrading())->CreateNPCInventory((cPlanetRef*)planet, 0);
        }
        Fn1076b00();
        return false;
    case 0x4c1510c:
        RecordEvent2(0x2fd72b7e, GetRecorderState());
        mTrading = true;
        ((SP::cSPSpaceTrading_s0103_eff0*)SP::SpaceTrading())->PerformTrade();
        mTrading = false;
        ((cTrading*)this)->SetMidPanel();
        mActiveItemIndex = -1;
        SetGlobalProperty(0x3ec6f5f7, 1.0f);
        {
            Empire* e = ((Empire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(((uint32_t)((SP::cGameNounManager*)FUN_01021240())->GetAvatar())));
            uint32_t a, b;
            GetAED4D0()->Fn28(0x55125425, e->f58, &b, &a);
            GetUiCtl()->Fn(b, a, 0, 1);
        }
        ((cPaletteHost*)SP::SpaceTrading())->FUN_0103dbd0(0);
        {
            uint32_t planet = ((Planet*)SP::GetActivePlanet())->f13c;
            ((SP::cSPSpaceTrading_s0103_e8e0*)SP::SpaceTrading())->CreateNPCInventory((cPlanetRef*)planet, 0);
        }
        Fn1076b00();
        return false;
    case 0x4c1510d:
        RecordEvent2(0xc16d25b1, GetRecorderState());
        ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(0, mIsUserItem, (cSpaceInventoryItem*)((cTrading*)this)->F1075450(), 1);
        ((cSPUISpaceTrading*)this)->UpdateMidPanel();
        SetGlobalProperty(0xa63b066b, 1.0f);
        return false;
    case 0x4c1510f:
        RecordEvent2(0xc16d25b1, GetRecorderState());
        ((SP::cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(1, mIsUserItem, (cSpaceInventoryItem*)((cTrading*)this)->F1075450(), 1);
        ((cSPUISpaceTrading*)this)->UpdateMidPanel();
        SetGlobalProperty(0xa84a842c, 1.0f);
        return false;
    case 0x5db90d0: {
        {
            AudioSystem_s0107_6540* a0 = (AudioSystem_s0107_6540*)GetSystemAT();
            RecordEvent2(0xc16d25b1, a0 ? a0->Slot20() : 0);
        }
        ItemLoop(this, 1);
        ((cSPUISpaceTrading*)this)->UpdateMidPanel();
        AudioSystem_s0107_6540* at = (AudioSystem_s0107_6540*)GetSystemAT();
        if (at) {
            at->Slot38(0x3cdd1a9);
            at->Slot40(0x34753a7, 0xa84a842c);
            at->Slot3C(0x34753aa, 1.0f);
            at->Slot58();
        }
        return false;
    }
    case 0x5db90d1: {
        {
            AudioSystem_s0107_6540* a0 = (AudioSystem_s0107_6540*)GetSystemAT();
            RecordEvent2(0xc16d25b1, a0 ? a0->Slot20() : 0);
        }
        ItemLoop(this, 0);
        ((cSPUISpaceTrading*)this)->UpdateMidPanel();
        AudioSystem_s0107_6540* at = (AudioSystem_s0107_6540*)GetSystemAT();
        if (at) {
            at->Slot38(0x3cdd1a9);
            at->Slot40(0x34753a7, 0xa63b066b);
            at->Slot3C(0x34753aa, 1.0f);
            at->Slot58();
        }
        return false;
    }
    default:
        break;
    }

    uint32_t id = win->GetControlID();
    if (id - 0x20000 <= 0x1000) {
        IWindow_s0107_6540* w = ((IWindow_s0107_6540*)((cSPUILayout*)mLayout)->FindWindowByID(id, 1));
        const bool bad = !w || (w->GetParent()->FindWindowByID(0x5dce858, 1)->GetFlags() & 1);
        cSpaceInventoryItem* item = SP::SpaceTrading()->GetNPCItem(id - 0x20000);
        if (bad || !item)
            return false;
        if (!((SP::cCivData*)item)->GetColorID())
            return false;
        ((cTrading*)this)->RemoveExistingItem();
        mIsUserItem = false;
        mActiveItemIndex = id - 0x20000;
        RecordEvent2(0x7cd49637, GetRecorderState());
        IWindow_s0107_6540* c = w->GetParent()->FindWindowByID(0x4c6f028, 1);
        if (c) c->SetFlag(1, 1);
        ((cSPUISpaceTrading*)this)->Fn10763C0();
        SetGlobalProperty(0xfd1bd4f, 1.0f);
    }
    if (id - 0x10000 <= 0x1000) {
        IWindow_s0107_6540* w = ((IWindow_s0107_6540*)((cSPUILayout*)mLayout)->FindWindowByID(id, 1));
        const bool bad = !w || (w->GetParent()->FindWindowByID(0x5dce858, 1)->GetFlags() & 1);
        SP::SpaceTrading()->GetUserItem(id - 0x10000);
        if (bad)
            return false;
        ((cTrading*)this)->RemoveExistingItem();
        mIsUserItem = true;
        mActiveItemIndex = id - 0x10000;
        RecordEvent2(0x7cd49637, GetRecorderState());
        IWindow_s0107_6540* c = w->GetParent()->FindWindowByID(0x4c6f028, 1);
        if (c) c->SetFlag(1, 1);
        ((cSPUISpaceTrading*)this)->Fn10763C0();
        SetGlobalProperty(0xfd1bd4f, 1.0f);
    }
    return false;
}

// ---- byte-exact lift of 0x01077470 (from match/slices/s01077470/s01077470_lifted.cpp) ----
struct il2c_vc0_s01077470 { virtual void s0(); virtual void s1(); };
struct il2c_vc1_s01077470 { virtual void s0(); };
struct il2c_vc2_s01077470 { virtual void s0(); virtual void s1(); };
struct il2c_vc3_s01077470 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4(); };
struct il2c_vc4_s01077470 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4(); };
struct il2c_vc5_s01077470 {  // s55 is vtable slot 55 (+0xdc)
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
    virtual void s55(int);
};
struct il2c_vc6_s01077470 {  // s54 is vtable slot 54 (+0xd8)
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
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct il2c_vc7_s01077470 {  // s14 is vtable slot 14 (+0x38)
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_gm8_s01077470 { void m(unsigned int); };
typedef void (il2c_gm8_s01077470::*il2c_gp8_s01077470)(unsigned int);
struct il2c_vc9_s01077470 {  // s25 is vtable slot 25 (+0x64)
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(float, float);
};

// ---- items of slice s01077360 begin (TODO(rewrite): local stubs, replace by canonical classes)

struct Event_s01077360 {
    char mPad[0x18];
    unsigned int mTarget;
};

extern unsigned int gTarget_s01077360;

struct Trading_s01077360 {
    bool Handle(unsigned int id, Event_s01077360* ev);
    char mPad[0x111];
    unsigned char m111;
};


struct InputMgr_s01077360 {
    char mPad[0x110];
    int m110;
};

namespace SP { void* GetActivePlanet(); }


struct C_00fec590_s01012910 {
    cSPMission *CreateMissionFromID(unsigned int id, unsigned int a, unsigned int b, unsigned int c);
};
namespace SP { void* GetMissionManager(); }

namespace SP { cEmpire* GetPlayerEmpire(); unsigned int GetPlayerEmpireID(); }   // 0x01021300, 0x01021090

struct cStarRecordRef_s00ce_6950 {
    void* GetCommContext();
};

struct SpaceTool {
    void OpenDialog(void* a, void* b, void* c, void* d, void* e, void* f);
};
namespace SP { void* GetCommManager(); }
// ---- items of slice s01077360 end

// @ 0x01077360
bool Trading_s01077360::Handle(unsigned int id, Event_s01077360* ev)
{
    switch (id) {
    case 0xf46092c1:
        if (ev && ev->mTarget == gTarget_s01077360) {
            SP::MessageServer()->MessagePost(0x6567e1d, 0, 0, 0);
        }
        break;
    case 0x6567e1d: {
        ((cSPUISpaceTrading*)((char*)this - 0xc))->Deactivate();
        SP::cGameTimeManager* gt = SP::GameTimeManager();
        gt->DecPauseGate(0x4d02e35);
        InputMgr_s01077360* input = (InputMgr_s01077360 *)SP::GameInputManager();
        input->m110--;
        uint32_t star = ((Planet*)SP::GetActivePlanet())->f13c;
        void* mission = ((C_00fec590_s01012910*)SP::GetMissionManager())->CreateMissionFromID(0x7bdbb97d, star, (unsigned int)SP::GetPlayerEmpire(), 0);
        star = ((Planet*)SP::GetActivePlanet())->f13c;
        ((SpaceTool*)SP::GetCommManager())->OpenDialog((void*)SP::GetPlayerEmpireID(), ((cStarRecordRef_s00ce_6950*)star)->GetCommContext(), (void*)0xffb44c0a, (void*)0x8b756f4b, mission, 0);
        break;
    }
    case 0x5e793ad:
        if (!m111) {
            cTrading* t = (cTrading*)((char*)this - 0xc);
            t->RemoveExistingItem();
            t->SetMidPanel();
            ((cSPUISpaceTrading_s0107_6540*)t)->Fn1076b00();
        }
        break;
    }
    return false;
}

// @ 0x01077470
void SP::cSPUISpaceTrading_s0107_7470::FUN_01077470()
{
    char* self = (char*)this;
    int t1003;
    int t1004;
    int t1006;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1025;
    int t1029;
    int t1032;
    int t1035;
    int t1038;
    int t1041;
    int t1044;
    int t1048;
    int t1050;
    int t1055;
    int t1056;
    int t1058;
    int t1060;
    int t1061;
    int t1065;
    int t1069;
    int t1075;
    int t1079;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 24));
    t1006 = (int)(t1003 + (int)24);
    if (t1004 != (int)0) {
        *(int*)((char*)(t1006)) = (int)((int)0);
        ((il2c_vc0_s01077470*)(t1004))->s1();
    }
    t1012 = (int)FUN_00807600((void*)L"ScrollFrameVerticalGeneric", (void*)t1006, (void*)1);
    t1015 = (int)(*(int*)((char*)(t1003) + 20));
    t1016 = (int)(t1012);
    if (t1016 != t1015) {
        if (t1016 != (int)0) {
            t1019 = (int)(t1016);
            ((il2c_vc1_s01077470*)(t1019))->s0();
        }
        *(int*)((char*)(t1003) + 20) = (int)(t1016);
        if (t1015 != (int)0) {
            t1025 = (int)(t1015);
            ((il2c_vc2_s01077470*)(t1025))->s1();
        }
    }
    t1029 = (int)(*(int*)((char*)(t1003) + 20));
    t1032 = (int)((il2c_vc3_s01077470*)(t1029))->s4();
    if (t1032 != (int)0) {
        t1035 = (int)(*(int*)((char*)(t1003) + 20));
        t1038 = (int)((il2c_vc4_s01077470*)(t1035))->s4();
        t1041 = (int)(*(int*)((char*)(t1003) + 20));
        t1044 = (int)(t1038);
        ((il2c_vc5_s01077470*)(t1044))->s55((int)(t1041));
    }
    t1048 = (int)(*(int*)((char*)(t1003) + 16));
    t1050 = (int)(*(int*)((char*)(t1003) + 20));
    ((il2c_vc6_s01077470*)(t1048))->s54((int)(t1050));
    t1055 = (int)(*(int*)((char*)(t1003) + 16));
    t1056 = (int)(*(int*)((char*)(t1003) + 20));
    t1058 = (int)(*(int*)((char*)(t1056)));
    t1060 = (int)(t1058 + (int)96);
    t1061 = (int)((il2c_vc7_s01077470*)(t1055))->s14();
    t1065 = (int)(t1056);
    (((il2c_gm8_s01077470*)(t1065))->*(*(il2c_gp8_s01077470*)&(*(int*)((char*)(t1060)))))((unsigned int)(t1061));
    t1069 = (int)(*(int*)((char*)(t1003) + 20));
    ((il2c_vc9_s01077470*)(t1069))->s25((float)((float)0), (float)((float)0));
    t1075 = (int)(t1003);
    ((cSPUISpaceTrading_s0107_6540*)(t1075))->AddNPCItems();
    t1079 = (int)(*(int*)((char*)(t1003) + 20));
    FUN_00807690((void*)t1079, (int)0);
    return;
}

// @ 0x01077550
void SP::cSPUISpaceTrading_s0107_7470::FUN_01077550()
{
    if (mpField24 != 0) {
        Obj* old = (Obj*)mpField24;
        mpField24 = 0;
        ((Fn_v_p)VTSLOT(old, 4))(old);
    }
    Obj* nw = (Obj*)FUN_00807600((void*)L"ScrollFrameVerticalGeneric", (void*)&mpField24, (void*)1);
    Obj* prev = (Obj*)mpField20;
    if (nw != prev) {
        if (nw != 0)
            ((Fn_v_p)VTSLOT(nw, 0))(nw);
        mpField20 = nw;
        if (prev != 0)
            ((Fn_v_p)VTSLOT(prev, 4))(prev);
    }
    if (((Fn_p_p)VTSLOT(mpField20, 0x10))(mpField20) != 0) {
        Obj* t = ((Fn_p_p)VTSLOT(mpField20, 0x10))(mpField20);
        ((Fn_v_pp)VTSLOT(t, 0xdc))(t, mpField20);
    }
    ((Fn_v_pp)VTSLOT(mpField1C, 0xd8))(mpField1C, mpField20);
    Obj* cur = (Obj*)mpField20;
    int* slot = (int*)(*(int*)cur + 0x60);
    Obj* child = ((Fn_p_p)VTSLOT(mpField1C, 0x38))(mpField1C);
    (((ObjSlot60*)cur)->*(*(Slot60Fn*)slot))(child);
    ((Fn_v_pff)VTSLOT(mpField20, 0x64))(mpField20, 0.0f, 0.0f);
    ((cSPUISpaceTrading_s0107_6540*)this)->AddUserItems();
    FUN_00807690(mpField20, 0);
}

// @ 0x01077630
void SP::cSPUISpaceTrading_s0107_7470::FUN_01077630()
{
    ::cString local;
    local.Construct();
    Obj* planet = (Obj*)SP::GetActivePlanet();
    ((cUITimedTooltip*)&mTooltip)->Init(
        g_tooltipKey_15b9550, 0x5fd4ce0, 200, 0xfa);
    Obj* w = ((Obj*)((cUITimedTooltip*)&mTooltip)->FindWindow(0x51a37b8, true));
    float* r = (float*)((Fn_p_p)VTSLOT(w, 0x38))(w);
    mFieldB0 = r[2] - r[0];
    ((cSPUISpaceTrading*)this)->Init();
    mByte11C = 1;
    mField120 = -1;
    mByte11D = 0;
    planet = *(Obj**)((char*)planet + 0x13c);
    ((SP::cSPSpaceTrading_s0103_e8e0*)SP::SpaceTrading())->CreateNPCInventory((cPlanetRef*)planet, (int)(&local));
    FUN_01077550();
    FUN_01077470();
    ((cTrading*)this)->SetMidPanel();
    Obj* ms = (Obj*)SP::MessageServer();
    ((Fn_v_piii)VTSLOT(ms, 0x14))(ms, 0x4c70cc0, 0, 0);
    void* target = &mpField0C;
    Obj* ms2 = (Obj*)SP::MessageServer();
    mBlk108.h = ms2;
    mBlk108.a1 = target;
    mBlk108.a2 = (void*)DAT_0149c5c4;
    mBlk108.a3 = (void*)3;
    mBlk108.a4 = 0;
    if (ms2 != 0 && target != 0) {
        u8* ids = (u8*)DAT_0149c5c4;
        for (u32 o = 0; o < 0xc; o += 4)
            ((Fn_v_ppi)VTSLOT(ms2, 0x24))(ms2, target, *(int*)(ids + o));
    }
    SP::cPlayer_s00c7_7380* ts = ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
    if (ts != 0) {
        if (((cHashTableD*)ts)->Contains(0x670c73c) == false) {
            ts->HasFlagOrInsert(0x670c73c);
            TradeId ids;
            ids.a = 0x8af87c97;
            ids.b = 0xb1b104;
            ids.c = 0x3629f036;
            TradeCtl* t = (TradeCtl*)CursorManager_0067caf0(ids, 0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
            t->FUN_0067aaf0();
        }
    }
    local.Destroy();
}

// Real-name alias of FUN_01077630; SP::cSPUISpaceTrade::ToggleTradeScreen is the name callers use.
void SP::cSPUISpaceTrade::ToggleTradeScreen()
{
    ((SP::cSPUISpaceTrading_s0107_7470*)this)->FUN_01077630();
}

// Globals this file owns
unsigned int gTarget_s01077360;   // 0x016e285c
