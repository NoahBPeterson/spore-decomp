// src/game/SPGonzago/SPUIBadges.cpp -- migrated from slice(s) s01063a10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIBadges.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPlayerViews.h"
#include "SP/cSPMissionManager.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/Accessor.h"
#include "SP/cIConfigManager.h"
#include "EA/COM/IRefCount.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Messaging/HandlerHelpers.h"
struct VObj;
extern "C" void* FUN_005ca960(VObj*) throw(...);  // 0x005ca960
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
void operator delete[](void*);  // 0x00f47380
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0

// ---- items of slice s01063a10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
typedef unsigned short u16;
struct cWString;
struct ResourceKey;
struct UIWindowInterface;
namespace EA { namespace ResourceMan { class Key; } }
struct VecHolder {  // defined in SPGonzago/_at_00e30000.cpp
    void remove_head(unsigned int);  // 0x00e30a60
};
struct PaletteGridS {
};
struct VecMgr_s00e0_9c90 {  // defined in SPGonzago/SmallFunctions.cpp
    int At(int);  // 0x00e09c90
};
struct cPanelMsg0c {  // defined in SPGonzago/SPUITools.cpp
    char OnMessage(unsigned int, void*);  // 0x00e18600
};
struct cUIMissionCardPanel {  // defined in SPGonzago/_at_00e10000.cpp
    void* Construct();  // 0x00e18bb0
    void ShutdownA();  // 0x00e18a30
};
struct cUIMissionCardPanel_s00e1_d020 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTitle(int);  // 0x00e18890
};
namespace SP {
class cUIMissionCardPanel {  // defined in SPGonzago/SPUITools.cpp
public:
    void SetVisibleSlot(int);  // 0x00e18860
    void ShutdownCard();  // 0x00e18810
};
class cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
public:
    void FUN_00fe3cc0(void*);                                       // 0x00fe3cc0
    unsigned int FUN_00fe4150(unsigned int) const;                  // 0x00fe4150 GetBadgeState
    bool FUN_00fe4180(unsigned int) const;                          // 0x00fe4180
    unsigned int GetReplacement(unsigned int) const;                // 0x00fe41c0
    int FUN_00fe3f50(unsigned int) const;                           // 0x00fe3f50
    unsigned int FUN_00fe3f80(unsigned int, unsigned int) const;    // 0x00fe3f80
    const wchar_t* FUN_00fe45f0(unsigned int, bool) const;          // 0x00fe45f0
    bool FUN_00fe46a0(unsigned int) const;                          // 0x00fe46a0
    void GetBadgeName(unsigned int, cWString&) const;               // 0x00fe4710
    void GetBadgeDescription(unsigned int, cWString&) const;        // 0x00fe47a0
    void GetBadgeHintActionString(unsigned int, cWString&) const;   // 0x00fe4830
    void FUN_00fe49a0(unsigned int, cWString&) const;               // 0x00fe49a0
    ResourceKey* GetBadgeImageKey(ResourceKey*, unsigned int);      // 0x00fe5520
};
}
class FeedList {  // defined in SPEditors/SPUIFeedList.cpp
public:
    void FUN_006628d0();          // 0x006628d0
    void FUN_00662920(bool);      // 0x00662920
    int FUN_00662960(void*);      // 0x00662960
    void FUN_00662c10(void*);     // 0x00662c10
};
struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Reserve(int, int);  // 0x00666630
};
struct CItem {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Refresh(unsigned short*);  // 0x006666c0
};
struct FeedItem {  // defined in SPEditors/MoreSmallFunctions.cpp
    void FUN_00667690(bool);  // 0x00667690

    char pad00[0xa0];
    EA::UTFWin::IWindow* mpIconWindow;      // +0xa0
    char padA4[0x17c - 0xa4];
    u32 mnIconWindowId;                     // +0x17c
};
struct BadgeMgrS_s0057_5ea0 {  // defined in SPEditors/SmallFunctions.cpp
    void* FUN_00575ea0();  // 0x00575ea0
};
struct MgrCard {  // defined in SPGonzago/_at_00e30000.cpp
    void AddOrUpdate(int, void*, unsigned int, unsigned char, int);  // 0x00e30e20
};
class cUITimedTooltip {  // defined in SPGonzago/_at_00e30000.cpp
public:
    cUITimedTooltip();                          // 0x00e36480
    void Shutdown();                            // 0x00e36500
    void UpdateTimeoutB(UIWindowInterface*);    // 0x00e365a0
    void Hide();                                // 0x00e36620
    void* FindWindow(unsigned int, bool);       // 0x00e36650
    void UpdateLayout();                        // 0x00e369f0
};
namespace port_0082a500 {
struct ScrollFrame {  // defined in Spui/SPUIHelpers.cpp
    void UpdateVertical(bool);  // 0x0082a500
};
}
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface*, const EA::ResourceMan::Key*, int) throw(...);  // 0x00807bb0
unsigned char SetWindowIconFromResource(UIWindowInterface*, const EA::ResourceMan::Key*, int);  // 0x00807cb0
namespace SP { extern "C" void* CursorManager_0067caf0() throw(...); }  // 0x0067caf0
extern "C" SP::cGameNounManager* __cdecl SpaceGameGet() throw(...);          // 0x01002bd0 SP::SpaceGameGet
extern "C" void* __cdecl GetSystemAT() throw(...);                          // 0x00a206f0 EA::Audio::GetSystemAT
namespace SP { void* __cdecl MissionUI(); }                          // 0x00b3d3f0 returns pointer in eax
void  __cdecl FUN_0067aaf0();                          // 0x0067aaf0 cGameView::AddLayer
void __fastcall FUN_010634b0(void* self, void* edx, void* w, int key, int unused); // 0x010634b0
void __fastcall FUN_01063740(void* self, void* edx, int id); // 0x01063740
void __fastcall FUN_01063a10(void* self, void* edx, void* arg1);
extern char g_01400244[];  // 0x01400244
extern char g_015b8fa0[];  // 0x015b8fa0
struct BadgeResKey { u32 instanceID; u32 typeID; u32 groupID; };
// ---- items of slice s01063a10 end

// ---- moved from slice s01062ce0 (cUIBadgeCard helpers)
extern "C" char g_149c04c[];  // 0x0149c04c
extern "C" char g_149c054[];  // 0x0149c054
extern "C" char g_149c070[];  // 0x0149c070
extern "C" const u32 g_149c008[10];  // 0x0149c008, the badges whose progress the feed shows
extern "C" u8* g_1440aec;     // 0x01440aec
extern "C" char g_15b8f88[];  // 0x015b8f88
void  __cdecl FUN_00e0a390(void* self);                                   // 0x00e0a390
u32   __cdecl FUN_00fe4660(void* self, int a);                            // 0x00fe4660
float __cdecl GetScore(void* self, void* noun);                           // 0x00fe6690
void* __cdecl FUN_00fe6800(void* self, void* noun, void* a);              // 0x00fe6800
int __stdcall FUN_00fe3e50(unsigned int id);                              // 0x00fe3e50
struct cPaletteGrid;
namespace EA { namespace ResourceMan { class Key; } }
bool __fastcall FUN_00e0a780(cPaletteGrid* grid, void* edx, const EA::ResourceMan::Key* key, u32 count);   // 0x00e0a780

// stand-ins for the two eastl::string16 shapes used by the moved functions
struct BadgeStr16A_s01063740 { wchar_t* begin; wchar_t* end; wchar_t* cap; void* alloc; };

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __fastcall FUN_01064080(void* self, void* /*edx*/);  // 0x01064080 (stays in the slice: not this object's)

extern wchar_t gEmptyString16[];     // 0x01667bac

struct BadgeStr16 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAlloc;
  BadgeStr16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  ~BadgeStr16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
};

static const float& BadgeMaxRef(const float& a, const float& b) { return (a < b) ? b : a; }

// ---- badge card functions moved from slice s01062ce0
extern "C" void __fastcall FUN_00e0a5c0(cPaletteGrid* grid, void* edx) throw(...);  // 0x00e0a5c0
extern "C" void __fastcall FUN_00e0a640(cPaletteGrid* grid, void* edx) throw(...);  // 0x00e0a640
extern "C" void __fastcall FUN_0082a450(char* self, int edx);                        // 0x0082a450
class cPanel {  // defined in SPGonzago/_at_00e10000.cpp
public:
    void FUN_00e18dd0(void*, int);  // 0x00e18dd0
};

// @ 0x01062f30
void FUN_01062f30()
{
    SP::cTerrainSphere* sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (SP::ConfigManager()->GetOption(0x4ea96cb) && sphere) {
        if (!((cHashTableD*)sphere)->Contains(0x65e611d)) {
            ((cPanel*)SP::MissionUI())->FUN_00e18dd0((void*)-11, 0);
        }
    }
}

struct EventMap {  // defined in SPGonzago/SPBadgeManager.cpp
    void FormatScore(unsigned int, void*);  // 0x00fe6800
};

struct MissionUIView {                      // what SP::MissionUI() returns
    char pad00[0x5c];
    MgrCard* mpHighlights;                  // +0x5c
};

// eastl::list<u32> of badge ids
struct BadgeIdNode {
    BadgeIdNode* mpNext;
    BadgeIdNode* mpPrev;
    u32 mBadgeId;
};
struct BadgeIdIterator {
    BadgeIdNode* mpNode;

    BadgeIdIterator(BadgeIdNode* node) : mpNode(node) {}
    u32& operator*() const { return mpNode->mBadgeId; }
    BadgeIdIterator& operator++() { mpNode = mpNode->mpNext; return *this; }
    bool operator!=(const BadgeIdIterator& other) const { return mpNode != other.mpNode; }
};
struct BadgeIdList {
    BadgeIdNode* mpNext;                    // the anchor node
    BadgeIdNode* mpPrev;
    void* mAllocator;

    BadgeIdNode* begin() { return mpNext; }
    BadgeIdNode* end() { return (BadgeIdNode*)this; }
};
static inline BadgeIdIterator FindBadge(BadgeIdIterator first, BadgeIdIterator last, const u32& badgeId)
{
    while (first != last && !(*first == badgeId))
        ++first;
    return first;
}

// View of the badge card (vtable 0x0149c070); no header describes this class.
struct cUIBadgeCard_s01062f80 {
    void* mpVtbl0;                          // +0x00
    char pad04[4];
    void* mpVtbl8;                          // +0x08
    void* mpVtblC;                          // +0x0c
    char pad10[4];
    u32 mnPanelId;                          // +0x14
    char pad18[0x34 - 0x18];
    BadgeIdList mNewBadges;                 // +0x34
    u8 mbActive;                            // +0x40
    char pad41[3];
    char mGrid44[0x70];                     // +0x44
    char mGridB4[0x74];                     // +0xb4
    char mTooltip[0x60];                    // +0x128
    float mfWidth;                          // +0x188
    EA::COM::IRefCount* mpScrollFrame;      // +0x18c
    EA::Messaging::Server* mpServer;        // +0x190
    EA::Messaging::IHandler* mpHandler;     // +0x194
    unsigned int* mpMessageIDs;             // +0x198
    unsigned int mnMessageIDs;              // +0x19c
    int mnPriority;                         // +0x1a0
    EA::COM::IRefCount* mpFeed;             // +0x1a4
    EA::COM::IRefCount* mpObject1a8;        // +0x1a8

    void FUN_01062f80();
    void FUN_010632b0();
    void UpdateProgressFeed();
};

// @ 0x01062f80
void cUIBadgeCard_s01062f80::FUN_01062f80()
{
    if (mbActive) {
        EA::Messaging::Server* server = mpServer;
        if (server) {
            mpServer = 0;
            EA::Messaging::RemoveHandler(server, mpHandler, mpMessageIDs, mnMessageIDs, mnPriority);
        }
        ((FeedList*)mpFeed)->FUN_00662920(false);
        ((void (__thiscall*)(void*))FUN_00e0a640)(mGrid44);
        ((void (__thiscall*)(void*))FUN_00e0a640)(mGridB4);
        mbActive = 0;
        ((cUIMissionCardPanel*)this)->ShutdownA();
    }
}

// @ 0x010632b0
void cUIBadgeCard_s01062f80::FUN_010632b0()
{
    if (mpFeed) {
        ((FeedList*)mpFeed)->FUN_006628d0();
        if (mpFeed) {
            EA::COM::IRefCount* feed = mpFeed;
            mpFeed = 0;
            feed->Release();
        }
    }
    ((void (__thiscall*)(void*))FUN_00e0a5c0)(mGrid44);
    ((void (__thiscall*)(void*))FUN_00e0a5c0)(mGridB4);
    ((cUITimedTooltip*)mTooltip)->Shutdown();
    if (mpScrollFrame) {
        ((void (__thiscall*)(void*))FUN_0082a450)(mpScrollFrame);
        if (mpScrollFrame) {
            EA::COM::IRefCount* frame = mpScrollFrame;
            mpScrollFrame = 0;
            frame->Release();
        }
    }
    ((SP::cUIMissionCardPanel*)this)->ShutdownCard();
}

// @ 0x01063360
void* __fastcall FUN_01063360(void* self, void* /*edx*/)
{
  char* p = (char*)self;
  ((cUIMissionCardPanel*)p)->Construct();
  *(void**)(p + 0x00) = (void*)g_149c070;
  *(void**)(p + 0x08) = (void*)g_149c054;
  *(void**)(p + 0x0c) = (void*)g_149c04c;
  *(u8*)(p + 0x40) = 0;
  ((void (__thiscall*)(void*))FUN_00e0a390)(p + 0x44);
  ((void (__thiscall*)(void*))FUN_00e0a390)(p + 0xb4);
  ((cUITimedTooltip*)(p + 0x128))->cUITimedTooltip::cUITimedTooltip();
  *(void**)(p + 0x18c) = 0;
  *(void**)(p + 0x190) = 0;
  *(u32*)(p + 0x194) = 0;
  *(u32*)(p + 0x198) = 0;
  *(u32*)(p + 0x19c) = 0;
  *(u32*)(p + 0x1a0) = 0;
  *(void**)(p + 0x1a4) = 0;
  *(void**)(p + 0x1a8) = 0;
  return self;
}

// @ 0x010634b0
struct il2c_vc0_s010634b0 {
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
    virtual void s51(int);
};
struct il2c_vc1_s010634b0 {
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
    virtual void s52(int);
};
struct il2c_vc2_s010634b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s010634b0 {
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
    virtual void s31(int, int);
};
struct il2c_vc4_s010634b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc5_s010634b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc6_s010634b0 {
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
    virtual void s31(int, int);
};

extern "C" void __cdecl FUN_0106f146(...);
void __fastcall FUN_010634b0(void* self, void* /*edx*/, void* w, int key, int unused)
{
    int a4 = (int)w;
    int a8 = key;

    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t31;
    int t1031;
    int t1032;
    int t1033;
    int t1039;
    int t1040;
    int t1044;
    int t1046;
    int t1049;
    int t1052;
    int t1061;
    t1005 = (int)SpaceGameGet();
    t1008 = (int)(t1005);
    t1009 = (int)((SP::cGameNounManager*)(t1008))->GetPlayerTribe();
    t1012 = (int)((int)(a8));
    t1013 = (int)(t1009);
    t1014 = (int)(t1013);
    t1015 = (int)((SP::cSPBadgeManager*)(t1014))->FUN_00fe45f0((unsigned int)(t1012), false);
    t1018 = (int)(t1013);
    t1019 = (int)(t1015);
    t1020 = (int)((u32 (__thiscall*)(void*, int))FUN_00fe4660)((void*)t1018, t1012);
    if ((unsigned int)(t1020) < (unsigned int)5) {
        t1023 = (int)((int)5);
        t1024 = (int)(t1023 - t1020);
        t1025 = (int)((unsigned int)(t1024) >> (int)1);
    } else {
        t1025 = (int)((int)0);
    }
    t1026 = (int)((int)(a4));
    t31 = (int)(t1020 + t1025);
    t1031 = (int)(t1025 + t1019);
    t1032 = (int)(t1026);
    t1033 = (int)((int)0);
    {
        int x8;
        int x4;
        ((il2c_vc0_s010634b0*)(t1032))->s51((int)(((int)((int)&x8))));
        t1039 = (int)((int)&x4);
        t1040 = (int)(t1026);
        ((il2c_vc1_s010634b0*)(t1040))->s52((int)(t1039));
        t1044 = (int)((int)(x8));
        if (t1044 != (int)(x4)) {
            do {
                t1046 = (int)(((int)((int)(*(int*)&g_1440aec))) + t1044);
                if (t1046 != (int)0) {
                    t1049 = (int)((il2c_vc2_s010634b0*)(t1046))->s3((int)((int)&FUN_0106f146));
                    t1052 = (int)(t1049);
                    if (t1052 != (int)0) {
                        do {
                            if ((unsigned int)(t1033) >= (unsigned int)(t1025)) {
                                if ((unsigned int)(t31) > (unsigned int)(t1033)) {
                                    ((il2c_vc3_s010634b0*)((t1052 + (int)(4))))->s31((int)((int)1), (int)((int)1));
                                    t1061 = (int)(t1052 + (int)524);
                                    if ((unsigned int)(t1033) < (unsigned int)(t1031)) {
                                        ((il2c_vc4_s010634b0*)((t1052 + (int)(524))))->s5((int)((int)3));
                                        break;
                                    }
                                    ((il2c_vc5_s010634b0*)(t1061))->s5((int)((int)1));
                                    break;
                                }
                            }
                            ((il2c_vc6_s010634b0*)((t1052 + (int)(4))))->s31((int)((int)1), (int)((int)0));
                        } while (0);
                        t1033 = (int)(t1033 + (int)1);
                    }
                    t1044 = (int)((int)(x8));
                }
                t1044 = (int)(*(int*)((char*)(t1044)));
                *(int*)&(x8) = (int)(t1044);
            } while (t1044 != (int)(x4));
        }
    }
    return;
}

// Shows the progress of the listed badges in the feed; of the ones not earned yet only the first is enabled.
// @ 0x010635d0
void cUIBadgeCard_s01062f80::UpdateProgressFeed()
{
    SP::cSPBadgeManager* badges = (SP::cSPBadgeManager*)SpaceGameGet()->GetPlayerTribe();
    bool firstUnearned = true;
    for (u32 i = 0; i < 10; ++i) {
        u32 listedBadge = g_149c008[i];
        FeedItem* item = (FeedItem*)((FeedList*)mpFeed)->FUN_00662960((void*)listedBadge);
        if (item) {
            int count = 0;
            u32* badgeIds;
            ((CFeed*)item)->Reserve((int)&count, (int)&badgeIds);
            if (count == 1) {
                u32 badgeId = badgeIds[0];
                if (FindBadge(mNewBadges.begin(), mNewBadges.end(), badgeId) != mNewBadges.end()) {
                    item->mpIconWindow->SetId(item->mnIconWindowId);
                    EA::UTFWin::IWindow* iconWindow = item->mpIconWindow;
                    MissionUIView* const missionUI = (MissionUIView*)SP::MissionUI();
                    MgrCard* highlights = missionUI->mpHighlights;
                    highlights->AddOrUpdate(iconWindow->GetId(), (void*)mnPanelId, 0x2c765c39, 0, 0);
                }
                BadgeStr16 text;
                ((EventMap*)badges)->FormatScore(badgeId, &text);
                ((CItem*)item)->Refresh((unsigned short*)text.mpBegin);
                bool earned = badges->FUN_00fe4180(badgeId);
                if (!earned && firstUnearned) {
                    earned = firstUnearned;
                    firstUnearned = false;
                }
                item->FUN_00667690(!earned);
            }
        }
    }
}

// @ 0x01063740
void __fastcall FUN_01063740(void* self, void* /*edx*/, int id)
{
  char* p = (char*)self;
  void* w1 = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x5f00928, true);
  (*(void (__thiscall**)(void*, int, int))((char*)*(void**)w1 + 0x7c))(w1, 1, 0);
  void* w2 = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x5fc9978, true);
  (*(void (__thiscall**)(void*, int, int))((char*)*(void**)w2 + 0x7c))(w2, 1, 1);

  void* tribe = SpaceGameGet()->GetPlayerTribe();
  void* wImg = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x5fc9a70, true);
  BadgeResKey key;
  SetWindowImage_00807bb0((UIWindowInterface*)wImg,
      (const EA::ResourceMan::Key*)((SP::cSPBadgeManager*)tribe)->GetBadgeImageKey((ResourceKey*)&key, id), -1);

  BadgeStr16A_s01063740 s;
  s.end = s.begin = gEmptyString16;
  s.cap = gEmptyString16 + 1;
  ((SP::cSPBadgeManager*)tribe)->GetBadgeName(id, *(cWString*)&s);
  void* wName = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x51a37b8, true);
  (*(void (__thiscall**)(void*, wchar_t*))((char*)*(void**)wName + 0x80))(wName, s.begin);

  ((SP::cSPBadgeManager*)tribe)->GetBadgeHintActionString(id, *(cWString*)&s);
  void* wHint = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x51a37b9, true);
  (*(void (__thiscall**)(void*, wchar_t*))((char*)*(void**)wHint + 0x80))(wHint, s.begin);

  void* act = (*(void* (__thiscall**)(void*, u32))((char*)*(void**)wHint + 0xc))(
      wHint, 0xf15f4bd);
  (*(void (__thiscall**)(void*, int))((char*)*(void**)act + 0x14))(act, 1);

  ((port_0082a500::ScrollFrame*)*(void**)(p + 0x18c))->UpdateVertical(true);
  ((void (__thiscall*)(void*, int, void*))FUN_00fe6800)(tribe, id, &s);
  void* wCount = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x5fca1a8, true);
  (*(void (__thiscall**)(void*, wchar_t*))((char*)*(void**)wCount + 0x80))(wCount, s.begin);

  void* wList = (*(void* (__thiscall**)(void*, int, int))((char*)*(void**)w2 + 0xf0))(
      w2, 0x5fca190, 1);
  void* inner = (*(void* (__thiscall**)(void*))((char*)*(void**)wList + 0x10))(wList);
  float* r = (float*)(*(void* (__thiscall**)(void*))((char*)*(void**)inner + 0x38))(inner);
  float width = r[2] - r[0];
  float scale = ((float (__thiscall*)(void*, int))GetScore)(tribe, id);
  float* r2 = (float*)(*(void* (__thiscall**)(void*))((char*)*(void**)wList + 0x38))(wList);
  (*(void (__thiscall**)(void*, float, float))((char*)*(void**)wList + 0x74))(
      wList, scale * width, r2[3] - r2[1]);

  void* u = ((void* (__thiscall*)(void*, int))FUN_00fe3e50)(tribe, id);
  u32 cnt = ((SP::cSPBadgeManager*)tribe)->FUN_00fe3f50((u32)u);
  if (((u8 (__thiscall*)(void*, void*, u32))FUN_00e0a780)(p + 0xb4, g_15b8f88, cnt)) {
    for (u32 i = 0; i < cnt; i++) {
      void* data = (void*)((SP::cSPBadgeManager*)tribe)->FUN_00fe3f80((u32)u, i);
      void* lay = (void*)((VecMgr_s00e0_9c90*)(p + 0xb4))->At((int)i);
      void* w = ((cSPUILayout*)lay)->FindWindowByID(0x5ee04c0, true);
      (*(void (__thiscall**)(void*, void*))((char*)*(void**)w + 0x50))(w, data);
      (*(void (__thiscall**)(void*, int))((char*)*(void**)w + 0x54))(w, 0x5fce2d8);
      SetWindowIconFromResource((UIWindowInterface*)w,
          (const EA::ResourceMan::Key*)((SP::cSPBadgeManager*)tribe)->GetBadgeImageKey((ResourceKey*)&key, (u32)data), 0);
      ((void (__thiscall*)(void*, void*, void*, int))FUN_010634b0)(
          p, ((cSPUILayout*)lay)->FindWindowByID(0x5fca1f0, true), data, 0);
    }
  }

  int d = ((int)s.cap - (int)s.begin) & ~1;
  if (d > 2 && s.begin) operator delete[](s.begin);
}

// @ 0x01063a10
void __fastcall FUN_01063a10(void* self, void* /*edx*/, void* arg1)
{
  char* p = (char*)self;
  void* noun = arg1;

  SP::cGameNounManager* game = SpaceGameGet();
  void* badges = game->GetPlayerTribe();

  void* used = (*(void* (__thiscall**)(void*))(*(void***)noun + 0x1c / 4))(noun);
  void* key = used;
  if (((SP::cSPBadgeManager*)badges)->FUN_00fe4150((u32)key) == 2) {
    if (((SP::cSPBadgeManager*)badges)->GetReplacement((u32)key) != 0) {
      used = (void*)((SP::cSPBadgeManager*)badges)->GetReplacement((u32)key);
    }
  }

  void* audio1 = GetSystemAT();
  void* soundKey;
  if (audio1 != 0) {
    soundKey = (*(void* (__thiscall**)(void*))(*(void***)audio1 + 0x20 / 4))(audio1);
  } else {
    soundKey = 0;
  }

  void* audio = GetSystemAT();
  if (audio != 0) {
    (*(void(__thiscall**)(void*, u32))(*(void***)audio + 0x38 / 4))(audio, 0x3475365);
    (*(void(__thiscall**)(void*, u32, u32))(*(void***)audio + 0x40 / 4))(
        audio, 0x3475381, 0x8821b509);
    (*(void(__thiscall**)(void*, u32, void*))(*(void***)audio + 0x40 / 4))(
        audio, 0x3475385, soundKey);
    (*(void(__thiscall**)(void*))(*(void***)audio + 0x58 / 4))(audio);
  }

  BadgeStr16 s1;
  ((SP::cSPBadgeManager*)badges)->GetBadgeDescription((u32)used, *(cWString*)&s1);

  char* layout = p + 0x128;
#define FINDWIN(id) ((cUITimedTooltip*)layout)->FindWindow(id, true)
  void* w = FINDWIN(0x51a37b8);
  (*(void(__thiscall**)(void*, void*))(*(void***)w + 0x80 / 4))(w, s1.mpBegin);

  float* r = (float*)(*(void* (__thiscall**)(void*))(*(void***)w + 0x38 / 4))(w);
  float h1 = r[2] - r[0];
  void* txt = (*(void* (__thiscall**)(void*, u32))(*(void***)w + 0xc / 4))(w, 0xf15f4bd);
  (*(void(__thiscall**)(void*, int))(*(void***)txt + 0x14 / 4))(txt, 0);

  r = (float*)(*(void* (__thiscall**)(void*))(*(void***)w + 0x38 / 4))(w);
  float cur = r[2] - r[0];
  float* lim = (float*)(p + 0x188);
  float use = BadgeMaxRef(*lim, cur);
  r = (float*)(*(void* (__thiscall**)(void*))(*(void***)w + 0x38 / 4))(w);
  (*(void(__thiscall**)(void*, float, float))(*(void***)w + 0x74 / 4))(
      w, use, r[3] - r[1]);

  void* w2 = FINDWIN(0x5fd4ce0);
  float* r2 = (float*)(*(void* (__thiscall**)(void*))(*(void***)w2 + 0x38 / 4))(w2);
  (*(void(__thiscall**)(void*, float, float))(*(void***)w2 + 0x74 / 4))(
      w2, (r2[2] - r2[0]) + use - h1, r2[3] - r2[1]);

  ((SP::cSPBadgeManager*)badges)->GetBadgeHintActionString((u32)key, *(cWString*)&s1);
  void* w3 = FINDWIN(0x51a37b9);
  (*(void(__thiscall**)(void*, void*))(*(void***)w3 + 0x80 / 4))(w3, s1.mpBegin);
  void* txt3 = (*(void* (__thiscall**)(void*, u32))(*(void***)w3 + 0xc / 4))(w3, 0xf15f4bd);
  (*(void(__thiscall**)(void*, int))(*(void***)txt3 + 0x14 / 4))(txt3, 1);

  ((SP::cSPBadgeManager*)badges)->FUN_00fe49a0((u32)key, *(cWString*)&s1);
  void* w4 = FINDWIN(0x657e618);
  (*(void(__thiscall**)(void*, void*))(*(void***)w4 + 0x80 / 4))(w4, s1.mpBegin);

  ((void* (__thiscall*)(void*, void*, void*))FUN_00fe6800)(badges, key, &s1);
  void* w5 = FINDWIN(0x5fca1a8);
  (*(void(__thiscall**)(void*, void*))(*(void***)w5 + 0x80 / 4))(w5, s1.mpBegin);

  void* w6 = FINDWIN(0x5fca190);
  void* sub = (*(void* (__thiscall**)(void*))(*(void***)w6 + 0x10 / 4))(w6);
  float* r6 = (float*)(*(void* (__thiscall**)(void*))(*(void***)sub + 0x38 / 4))(sub);
  float h6 = r6[2] - r6[0];

  float ratio = ((float(__thiscall*)(void*, void*))GetScore)(badges, key);
  u8 flag = ((SP::cSPBadgeManager*)badges)->FUN_00fe4180((u32)used);
  u8 flag2 = ((SP::cSPBadgeManager*)badges)->FUN_00fe46a0((u32)key);
  u8 enabled;
  if ((0.0f < ratio && ratio < 1.0f) || (flag && !flag2)) {
    enabled = 1;
  } else {
    enabled = 0;
  }

  r6 = (float*)(*(void* (__thiscall**)(void*))(*(void***)w6 + 0x38 / 4))(w6);
  (*(void(__thiscall**)(void*, float, float))(*(void***)w6 + 0x74 / 4))(
      w6, ratio * h6, r6[3] - r6[1]);

  ((void* (__thiscall*)(void*, void*, void*, u8))FUN_010634b0)(p, FINDWIN(0x5fca1f0), used, enabled);
  ((cUITimedTooltip*)layout)->UpdateLayout();
  ((cUITimedTooltip*)layout)->UpdateTimeoutB((UIWindowInterface*)arg1);
#undef FINDWIN
}

// @ 0x01063dc0
bool __fastcall FUN_01063dc0(void* self, void* /*edx*/, void* arg1, void* msg)
{
  char* p = (char*)self;
  char* m = (char*)msg;
  (void)arg1;

  u32 tag = *(u32*)(m + 8);
  if (tag == 0x287259f6) {
    void* kind = (*(void* (__thiscall**)(void*))(*(void***)*(void**)m + 0x20 / 4))(*(void**)m);
    void* id = (*(void* (__thiscall**)(void*))(*(void***)*(void**)m + 0x1c / 4))(*(void**)m);
    if (kind != (void*)0x51aff90) {
      return false;
    }
    void* audio = GetSystemAT();
    void* soundKey;
    if (audio != 0) {
      soundKey = (*(void* (__thiscall**)(void*))(*(void***)audio + 0x20 / 4))(audio);
    } else {
      soundKey = 0;
    }
    RecordEvent2(0x806318da, (u32)soundKey);
    void* tribe = SpaceGameGet()->GetPlayerTribe();
    if (tribe == 0) {
      return false;
    }
    if (*(void**)(m + 0x14) != 0) {
      void* mm = SP::GetMissionManager();
      s32 lvl = ((SP::cSPMissionManager*)mm)->FUN_00febe90();
      if (lvl >= 3) {
        u32 box[3];
        box[0] = 0x29bcd888;
        box[1] = 0x00b1b104;
        box[2] = 0xf5f6fde8;
        FUN_00809db0(0, box);
        void* w = FUN_005ca960((VObj*)(*(void**)m));
        if (w != 0) {
          (*(void(__thiscall**)(void*, int, int))(*(void***)w + 0x28 / 4))(w, 4, 0);
        }
        return false;
      }
      void* icon = ((BadgeMgrS_s0057_5ea0*)tribe)->FUN_00575ea0();
      if (icon != 0) {
        void* w = ((cSPUILayout*)*(void**)(p + 0x10))->FindWindowByID((unsigned int)icon, true);
        void* btn = FUN_005ca960((VObj*)w);
        if (btn != 0) {
          (*(void(__thiscall**)(void*, int, int))(*(void***)btn + 0x28 / 4))(btn, 4, 0);
        }
      }
      ((SP::cSPBadgeManager*)tribe)->FUN_00fe3cc0(id);
      return false;
    } else {
      ((SP::cSPBadgeManager*)tribe)->FUN_00fe3cc0(0);
      return false;
    }
  }
  if (tag == 0x1c) {
    ((cUITimedTooltip*)(p + 0x120))->Hide();
    return false;
  }
  if (tag == 0x1b) {
    void* kind = (*(void* (__thiscall**)(void*))(*(void***)*(void**)m + 0x20 / 4))(*(void**)m);
    void* id = (*(void* (__thiscall**)(void*))(*(void***)*(void**)m + 0x1c / 4))(*(void**)m);
    if (kind == (void*)0x51aff90 || kind == (void*)0x5fce2d8) {
      char* o = (char*)SP::MissionUI();
      ((VecHolder*)*(void**)(o + 0x5c))->remove_head((u32)id);
      ((void(__thiscall*)(void*, void*))FUN_01063a10)(p - 8, *(void**)m);
    }
  }
  return false;
}

// @ 0x01063f70
void __fastcall FUN_01063f70(void* self, void* /*edx*/)
{
  char* p = (char*)self;
  if (*(s32*)(*(char**)(p + 0x1a8) + 0x17c) == 0x62146e6d) {
    void* w1 = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x5fc9978, true);
    (*(void(__thiscall**)(void*, int, int))(*(void***)w1 + 0x7c / 4))(w1, 1, 0);
    void* w2 = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x5f00928, true);
    (*(void(__thiscall**)(void*, int, int))(*(void***)w2 + 0x7c / 4))(w2, 1, 1);
    return;
  }
  u32 local_8;
  void* local_4 = 0;
  ((CFeed*)*(void**)(p + 0x1a8))->Reserve((int)&local_4, (int)&local_8);
  if (local_4 == (void*)1) {
    ((void(__thiscall*)(void*, void*))FUN_01063740)(p, *(void**)local_8);
  }
}

struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
extern "C" void* __cdecl FUN_00f14120(void* self, void* fmt, ...) throw(...); // 0x00f14120

struct il2c_vc0_s01064000 {
    virtual void s0();
};
struct il2c_vc1_s01064000 {
    virtual void s0(); virtual void s1();
};
// @ 0x01064000
u8 __fastcall FUN_01064000(void* self, void* /*edx*/, s32 tag, void* arg2)
{
    if ((int)tag == (-1277870187)) {
        int t1007 = *(int*)((char*)*(int*)((char*)self + 412) + 380);
        int t1008 = ((int(__fastcall*)(void*))&SP::MissionUI)(self);
        ((VecHolder*)*(int*)((char*)t1008 + 92))->remove_head((unsigned int)t1007);
        int t1016 = *(int*)((char*)arg2 + 16);
        int t1017 = *(int*)((char*)self + 412);
        if (t1016 != t1017) {
            if (t1016 != 0) {
                ((il2c_vc0_s01064000*)t1016)->s0();
            }
            *(int*)((char*)self + 412) = t1016;
            if (t1017 != 0) {
                ((il2c_vc1_s01064000*)t1017)->s1();
            }
        }
        ((void(__fastcall*)(void*))&FUN_01063f70)((void*)((int)self + (-12)));
        return (u8)(true);
    }
    return (u8)((cPanelMsg0c*)self)->OnMessage((unsigned int)tag, arg2);
}

typedef EA::UTFWin::IWindow BadgeWindow;
struct BadgeRow_01064080 { u32 mBadgeId; u32 mField04[2]; };               // a row of the feed item
struct BadgeVector_01064080 {                                             // eastl::vector<u32>
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32 mAllocator[2];
    BadgeVector_01064080() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BadgeVector_01064080() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    u32 operator[](u32 i) const { return mpBegin[i]; }
    void push_back(const u32& value)
    {
        if (mpEnd < mpCapacity) {
            u32* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
        }
    }
};
struct BadgeText_01064080 {                                               // eastl::fixed_string<wchar_t, 32>
    u16* mpBegin;
    u16* mpEnd;
    u16* mpCapacity;
    u32 mAllocator;
    u16* mpPoolBegin;
    u16 mBuffer[32];
    BadgeText_01064080()
    {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + 32;
        *mpEnd = 0;
    }
    ~BadgeText_01064080()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct BadgeButton_01064080 {                                             // the window's button interface
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10();
    virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24();
    virtual void SetButtonStateFlag(int flag, bool value);                // +0x28
};
extern "C" char g_15b8f70[];                                              // 0x015b8f70, the layout of a badge
extern "C" char g_15b8f94[];                                              // 0x015b8f94, the picture of a locked badge
extern "C" char g_146e428[];                                              // 0x0146e428, L"%d/%d"

struct EventMapScore_01064080 { float GetScore(u32 badge); };              // 0x00fe6690
struct WindowCast_01064080 { virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void* Cast(u32 type); };   // +0x0c
static inline float BadgeWidth_01064080(const EA::RectT<float>& area) { return ((const float*)&area)[2] - ((const float*)&area)[0]; }
static inline float BadgeHeight_01064080(const EA::RectT<float>& area) { return ((const float*)&area)[3] - ((const float*)&area)[1]; }
static inline void AssignBadgeItem_01064080(EA::COM::IRefCount*& to, EA::COM::IRefCount* item)
{
    if (item != to) {
        EA::COM::IRefCount* const previous = to;
        if (item)
            item->AddRef();
        to = item;
        if (previous)
            previous->Release();
    }
}

// Fills the panel with the badges that can be earned next and shows how many are earned.
// @ 0x01064080
void __fastcall FUN_01064080(void* self, void* /*edx*/)
{
    cUIBadgeCard_s01062f80* const panel = (cUIBadgeCard_s01062f80*)self;
    SP::cSPBadgeManager* const badges = (SP::cSPBadgeManager*)SpaceGameGet()->GetPlayerTribe();
    FeedItem* const item = (FeedItem*)((FeedList*)panel->mpFeed)->FUN_00662960((void*)0x62146e6d);
    if (item) {
        int count;
        BadgeRow_01064080* rows;
        ((CFeed*)item)->Reserve((int)&count, (int)&rows);
        BadgeVector_01064080 shown;
        int earned = 0;
        for (int i = 0; i < count; ++i) {
            const u32 badge = rows[i].mBadgeId;
            switch (badges->FUN_00fe4150(badge)) {
            case 0:
            case 1:
                ++earned;
                if (badges->FUN_00fe46a0(badge))
                    shown.push_back(badge);
                break;
            case 2:
            case 3:
                shown.push_back(badge);
                break;
            }
        }

        BadgeResKey key;
        bool highlighted = false;
        const u32 size = shown.size();
        if (((bool (__thiscall*)(void*, const void*, u32))FUN_00e0a780)(panel->mGrid44, g_15b8f70, size)) {
            const u32 current = (u32)((BadgeMgrS_s0057_5ea0*)badges)->FUN_00575ea0();
            for (u32 k = 0; k < size; ++k) {
                const u32 badge = shown[k];
                u32 next = badges->GetReplacement(badge);
                const bool isCurrent = badge == current;
                const bool isLocked = badges->FUN_00fe4150(badge) == 3;
                const float progress = isLocked ? 0.0f : ((EventMapScore_01064080*)badges)->GetScore(badge);
                const bool isEarned = badges->FUN_00fe4180(next);
                const bool isHidden = badges->FUN_00fe46a0(badge);
                const bool showBar = (progress > 0.0f && progress < 1.0f) || (isEarned && !isHidden);
                if (!isEarned || isHidden)
                    next = badge;
                if (FindBadge(panel->mNewBadges.begin(), panel->mNewBadges.end(), next) != panel->mNewBadges.end()) {
                    const u32 panelId = item->mnIconWindowId;
                    highlighted = true;
                    MissionUIView* const missionUI = (MissionUIView*)SP::MissionUI();
                    missionUI->mpHighlights->AddOrUpdate(badge, (void*)panelId, 0xf45f7d78, 0, 0);
                }

                cSPUILayout* const layout = (cSPUILayout*)((VecMgr_s00e0_9c90*)panel->mGrid44)->At(k);
                BadgeWindow* const icon = layout->FindWindowByID(0x5ee04c0, true);
                icon->SetId(badge);
                icon->SetCommandId(isLocked ? 0 : 0x51aff90);
                icon->SetFlag(2, !isHidden && !isLocked);
                ((BadgeButton_01064080*)((WindowCast_01064080*)icon)->Cast(0x8ed27e7a))->SetButtonStateFlag(4, isCurrent);
                SetWindowIconFromResource((UIWindowInterface*)icon,
                    isLocked ? (const EA::ResourceMan::Key*)g_15b8f94 : (const EA::ResourceMan::Key*)badges->GetBadgeImageKey((ResourceKey*)&key, next), 0);

                BadgeWindow* const shade = layout->FindWindowByID(0x63a8048, true);
                if (shade)
                    shade->SetShadeColor(0xffffff00);

                BadgeWindow* const bar = layout->FindWindowByID(0x5fca190, true);
                BadgeWindow* const frame = bar->GetParent();
                if (!showBar) {
                    frame->SetFlag(1, false);
                } else {
                    const float width = BadgeWidth_01064080(frame->GetPhysicalArea());
                    const float height = BadgeHeight_01064080(bar->GetPhysicalArea());
                    bar->SetPhysicalSize(width * progress, height);
                    frame->SetFlag(1, true);
                }

                BadgeWindow* const label = layout->FindWindowByID(0x5fca1f0, true);
                if (isLocked)
                    label->SetFlag(1, false);
                else
                    ((void (__thiscall*)(void*, void*, int, bool))FUN_010634b0)(panel, label, next, showBar);
            }
        }

        if (!panel->mpObject1a8)
            AssignBadgeItem_01064080(panel->mpObject1a8, (EA::COM::IRefCount*)item);

        BadgeText_01064080 text;
        FUN_00f14120(&text, g_146e428, earned, count);
        ((CItem*)item)->Refresh(text.mpBegin);
        if (highlighted) {
            item->mpIconWindow->SetId(item->mnIconWindowId);
            const u32 windowId = item->mnIconWindowId;
            MissionUIView* const missionUI = (MissionUIView*)SP::MissionUI();
            missionUI->mpHighlights->AddOrUpdate(windowId, (void*)panel->mnPanelId, 0x2c765c39, 0, 0);
        }
    }
}

// @ 0x01064560
void __fastcall FUN_01064560(void* self, void* /*edx*/, void* arg1)
{
  char* p = (char*)self;
  if (*(u8*)(p + 0x40) != 0) return;

  ((SP::cUIMissionCardPanel*)p)->SetVisibleSlot((int)arg1);
  SP::cString str(0xf5e156f8, 0x6038551, 0);
  void* txt = (void*)str.c_str();
  ((cUIMissionCardPanel_s00e1_d020*)p)->SetTitle((int)txt);

  *(u8*)(p + 0x40) = 1;
  ((cUIBadgeCard_s01062f80*)p)->UpdateProgressFeed();
  ((void(__thiscall*)(void*))FUN_01064080)(p);
  ((FeedList*)*(void**)(p + 0x1a4))->FUN_00662c10(*(void**)(p + 0x1a8));
  ((void(__thiscall*)(void*))FUN_01063f70)(p);
  ((FeedList*)*(void**)(p + 0x1a4))->FUN_00662920(true);

  char* h = p + 0xc;
  void* srv = SP::MessageServer();
  *(void**)(p + 0x190) = srv;
  *(void**)(p + 0x194) = h;
  *(void**)(p + 0x198) = g_01400244;
  *(u32*)(p + 0x19c) = 1;
  *(u32*)(p + 0x1a0) = 0;
  if (srv != 0 && h != 0) {
    (*(void(__thiscall**)(void*, char*, u32))(*(void***)srv + 0x24 / 4))(
        srv, h, 0xb3d53f95);
  }

  cHashTableD* sphere = (cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
  if (sphere != 0) {
    if (sphere->Contains(0x65e5039) == 0) {
      ((SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert(0x65e5039);
      BadgeResKey key;
      key.instanceID = 0x38536a10;
      key.typeID = 0x00b1b104;
      key.groupID = 0x3629f036;
      ((void(__thiscall*)(void*, BadgeResKey, void*, int, float, float, float, int, int))FUN_0067aaf0)(
          SP::CursorManager_0067caf0(), key, (void*)g_015b8fa0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
    }
  }
}

// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x01062f20
unsigned __stdcall FUN_0001062f20(int) { return 0xa3c81581u; }
