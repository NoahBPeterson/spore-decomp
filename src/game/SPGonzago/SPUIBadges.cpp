// src/game/SPGonzago/SPUIBadges.cpp -- migrated from slice(s) s01063a10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIBadges.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlayerViews.h"
#include "SP/cTerrainEditor.h"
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
extern "C" void* __cdecl SpaceGameGet() throw(...);                          // 0x01002bd0 SP::SpaceGameGet
// Canonical declarations: spelled exactly as the files that define these functions spell them.
struct cWString;
struct UIWindowInterface;
struct BadgeMgrS_s0057_5ea0 { void* FUN_00575ea0(); };           // 0x00575ea0
struct FeedList {                                                  // 0x00662920 / 0x00662c10
  void FUN_00662920(bool v);
  void FUN_00662c10(void* w);
};
struct CFeed { void Reserve(int a, int b); };                      // 0x00666630
struct VecHolder { void remove_head(unsigned int key); };          // 0x00e30a60
struct cUITimedTooltip {                                           // 0x00e365a0 .. 0x00e369f0
  void UpdateTimeoutB(UIWindowInterface* pWindow);
  void Hide();
  void* FindWindow(unsigned int nId, bool bFlag);
  void UpdateLayout();
};
struct cUIMissionCardPanel_s00e1_8890 { void SetTitle(int a0); };  // 0x00e18890
struct EventMap {                                                  // 0x00fe6690 / 0x00fe6800
  float GetScore(unsigned int id);
  void FormatScore(unsigned int id, void* text);
};
namespace SP {
  class cSPBadgeManager { public:
    void FUN_00fe3cc0(void* pCard);                                 // 0x00fe3cc0
    unsigned int FUN_00fe4150(unsigned int nBadge) const;           // 0x00fe4150
    bool FUN_00fe4180(unsigned int nBadge) const;                   // 0x00fe4180
    unsigned int GetReplacement(unsigned int nBadge) const;         // 0x00fe41c0
    bool FUN_00fe46a0(unsigned int nBadge) const;                   // 0x00fe46a0
    void GetBadgeDescription(unsigned int nBadge, cWString& strOut) const;       // 0x00fe47a0
    void GetBadgeHintActionString(unsigned int nBadge, cWString& strOut) const;  // 0x00fe4830
    void FUN_00fe49a0(unsigned int nBadge, cWString& strOut) const; // 0x00fe49a0
  };
  class cUIMissionCardPanel { public:
    void SetVisibleSlot(int v);                                     // 0x00e18860
  };
  class cSPMissionManager { public:
    unsigned int FUN_00febe90();                                    // 0x00febe90
  };
  extern "C" void* CursorManager_0067caf0() throw(...);             // 0x0067caf0
}
void RecordEvent2(unsigned int id, unsigned int state);             // 0x00435ed0
extern "C" void* __cdecl GetSystemAT() throw(...);                          // 0x00a206f0 EA::Audio::GetSystemAT
namespace SP { void* __cdecl MissionUI(); }                          // 0x00b3d3f0 returns pointer in eax
void  __cdecl FUN_0067aaf0();                          // 0x0067aaf0 cGameView::AddLayer
void* __cdecl FUN_010634b0(void* self, void* a, float b);  // 0x010634b0
void  __cdecl FUN_010635d0(void* self);                // 0x010635d0
void  __cdecl FUN_01063740(void* self, void* a);       // 0x01063740
void __fastcall FUN_01063a10(void* self, void* edx, void* arg1);
extern char g_01400244[];  // 0x01400244
extern char g_015b8fa0[];  // 0x015b8fa0
struct BadgeResKey { u32 instanceID; u32 typeID; u32 groupID; };
// ---- items of slice s01063a10 end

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

// @ 0x01063a10
void __fastcall FUN_01063a10(void* self, void* /*edx*/, void* arg1)
{
  char* p = (char*)self;
  void* noun = arg1;

  void* game = SpaceGameGet();
  void* badges = ((SP::cGameNounManager*)game)->GetPlayerTribe();

  void* used = (*(void* (__thiscall**)(void*))(*(void***)noun + 0x1c / 4))(noun);
  void* key = used;
  if (((SP::cSPBadgeManager*)badges)->FUN_00fe4150((unsigned int)key) == 2) {
    if ((void*)((SP::cSPBadgeManager*)badges)->GetReplacement((unsigned int)key) != 0) {
      used = (void*)((SP::cSPBadgeManager*)badges)->GetReplacement((unsigned int)key);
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
  ((SP::cSPBadgeManager*)badges)->GetBadgeDescription((unsigned int)used, *(cWString*)&s1);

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

  ((SP::cSPBadgeManager*)badges)->GetBadgeHintActionString((unsigned int)key, *(cWString*)&s1);
  void* w3 = FINDWIN(0x51a37b9);
  (*(void(__thiscall**)(void*, void*))(*(void***)w3 + 0x80 / 4))(w3, s1.mpBegin);
  void* txt3 = (*(void* (__thiscall**)(void*, u32))(*(void***)w3 + 0xc / 4))(w3, 0xf15f4bd);
  (*(void(__thiscall**)(void*, int))(*(void***)txt3 + 0x14 / 4))(txt3, 1);

  ((SP::cSPBadgeManager*)badges)->FUN_00fe49a0((unsigned int)key, *(cWString*)&s1);
  void* w4 = FINDWIN(0x657e618);
  (*(void(__thiscall**)(void*, void*))(*(void***)w4 + 0x80 / 4))(w4, s1.mpBegin);

  ((EventMap*)badges)->FormatScore((unsigned int)key, &s1);
  void* w5 = FINDWIN(0x5fca1a8);
  (*(void(__thiscall**)(void*, void*))(*(void***)w5 + 0x80 / 4))(w5, s1.mpBegin);

  void* w6 = FINDWIN(0x5fca190);
  void* sub = (*(void* (__thiscall**)(void*))(*(void***)w6 + 0x10 / 4))(w6);
  float* r6 = (float*)(*(void* (__thiscall**)(void*))(*(void***)sub + 0x38 / 4))(sub);
  float h6 = r6[2] - r6[0];

  float ratio = ((EventMap*)badges)->GetScore((unsigned int)key);
  u8 flag = ((SP::cSPBadgeManager*)badges)->FUN_00fe4180((unsigned int)used);
  u8 flag2 = ((SP::cSPBadgeManager*)badges)->FUN_00fe46a0((unsigned int)key);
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
    RecordEvent2(0x806318da, (unsigned int)soundKey);
    void* tribe = ((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe();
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
      ((VecHolder*)*(void**)(o + 0x5c))->remove_head((unsigned int)id);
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

// @ 0x01064560
void __fastcall FUN_01064560(void* self, void* /*edx*/, void* arg1)
{
  char* p = (char*)self;
  if (*(u8*)(p + 0x40) != 0) return;

  ((SP::cUIMissionCardPanel*)p)->SetVisibleSlot((int)arg1);
  SP::cString str(0xf5e156f8, 0x6038551, 0);
  void* txt = (void*)str.c_str();
  ((cUIMissionCardPanel_s00e1_8890*)p)->SetTitle((int)txt);

  *(u8*)(p + 0x40) = 1;
  ((void(__thiscall*)(void*))FUN_010635d0)(p);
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

  char* sphere = (char*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
  if (sphere != 0) {
    if (((cHashTableD*)sphere)->Contains(0x65e5039) == 0) {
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
