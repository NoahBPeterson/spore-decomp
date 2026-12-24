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
#include "EA/Allocator/GlobalOperators.h"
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
extern "C" SP::cGameNounManager* __cdecl SpaceGameGet() throw(...);          // 0x01002bd0 SP::SpaceGameGet
s32   __cdecl FUN_00fe4150(void* self, void* noun);    // 0x00fe4150 cSPBadgeManager::GetBadgeState
void* __cdecl FUN_00fe41c0(void* self, void* noun);    // 0x00fe41c0 cSPBadgeManager::GetReplacement
void* __cdecl FUN_00fe47a0(void* self, void* noun, void* a);  // 0x00fe47a0 GetBadgeDescription
void* __cdecl FUN_00fe4830(void* self, void* noun, void* a);  // 0x00fe4830 GetBadgeHintActionString
void* __cdecl FUN_00fe49a0(void* self, void* noun, void* a);  // 0x00fe49a0
float __cdecl GetScore(void* self, void* noun);    // 0x00fe6690
void* __cdecl FUN_00fe6800(void* self, void* noun, void* a);  // 0x00fe6800
u8    __cdecl FUN_00fe46a0(void* self, void* noun);    // 0x00fe46a0
u8    __cdecl FUN_00fe4180(void* self, void* noun);    // 0x00fe4180 DoInsertValue
extern "C" void* __cdecl GetSystemAT() throw(...);                          // 0x00a206f0 EA::Audio::GetSystemAT
void* __cdecl FUN_00e36650(void* self, u32 id, int b); // 0x00e36650 FindWindowByID (layout)
void  __cdecl FUN_00e369f0(void* self);                // 0x00e369f0
void  __cdecl FUN_00e365a0(void* self, void* a);       // 0x00e365a0
void  __cdecl FUN_00e36620(void* self);                // 0x00e36620
void  __cdecl FUN_00e18860(void* self, void* a);       // 0x00e18860
void  __cdecl FUN_00e18890(void* self, void* a);       // 0x00e18890
void* __cdecl FUN_00575ea0(void* self);                // 0x00575ea0 GetDefaultIconDrawable
namespace SP { void* __cdecl MissionUI(); }                          // 0x00b3d3f0 returns pointer in eax
void  __cdecl FUN_00e30a60(void* self, void* a);       // 0x00e30a60
s32   __cdecl FUN_00febe90(void* self);                // 0x00febe90
void  __cdecl FUN_00fe3cc0(void* self, void* a);       // 0x00fe3cc0
void  __cdecl FUN_00c77bf0(void* self, u32 id);        // 0x00c77bf0
void* __cdecl FUN_0067caf0();                          // 0x0067caf0 SP::GameViewB
void  __cdecl FUN_0067aaf0();                          // 0x0067aaf0 cGameView::AddLayer
void  __cdecl FUN_00662c10(void* self, void* a);       // 0x00662c10
void  __cdecl FUN_00662920(void* self, int b);         // 0x00662920
void  __cdecl FUN_00666630(void* self, void* a, void* b);  // 0x00666630 CFeed::Reserve
void __fastcall FUN_010634b0(void* self, void* edx, void* w, int key, int unused); // 0x010634b0
void __fastcall FUN_010635d0(void* self);              // 0x010635d0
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
extern "C" char g_149c008[];  // 0x0149c008
extern "C" u8* g_1440aec;     // 0x01440aec
extern "C" char g_15b8f88[];  // 0x015b8f88
void  __cdecl FUN_00e18bb0(void* self);                                   // 0x00e18bb0
void  __cdecl FUN_00e0a390(void* self);                                   // 0x00e0a390
void  __cdecl FUN_00e36480(void* self);                                   // 0x00e36480
int   __cdecl FUN_00fe45f0(void* self, int a, int b);                     // 0x00fe45f0
u32   __cdecl FUN_00fe4660(void* self, int a);                            // 0x00fe4660
void* __cdecl FUN_00662960(void* self, void* key);                        // 0x00662960
void  __cdecl FUN_006666c0(void* self, void* s);                          // 0x006666c0
void  __cdecl FUN_00667690(void* self, bool b);                           // 0x00667690
void  __cdecl FUN_00e30e20(void* self, void* a, int b, u32 c, int d, int e); // 0x00e30e20
void  __cdecl FUN_00807bb0(void* a, void* b, int c);                      // 0x00807bb0
void  __cdecl FUN_00807cb0(void* a, void* b, int c);                      // 0x00807cb0
void* __cdecl FUN_00fe5520(void* self, void* out, int id);                // 0x00fe5520
void  __cdecl FUN_00fe4710(void* self, int id, void* s);                  // 0x00fe4710
void  __cdecl FUN_0082a500(void* self, int a);                            // 0x0082a500
void* __cdecl FUN_00fe3e50(void* self, int id);                           // 0x00fe3e50
u32   __cdecl FUN_00fe3f50(void* self, void* u);                          // 0x00fe3f50
void* __cdecl FUN_00fe3f80(void* self, void* u, u32 i);                   // 0x00fe3f80
u8    __cdecl FUN_00e0a780(void* self, void* key, u32 cnt);               // 0x00e0a780
void* __cdecl FUN_00e09c90(void* self, int i);                            // 0x00e09c90

// stand-ins for the two eastl::string16 shapes used by the moved functions
struct BadgeStr16_s010635d0 { wchar_t* begin; wchar_t* end; wchar_t* cap; };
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

// @ 0x01063360
void* __fastcall FUN_01063360(void* self, void* /*edx*/)
{
  char* p = (char*)self;
  ((void (__thiscall*)(void*))FUN_00e18bb0)(p);
  *(void**)(p + 0x00) = (void*)g_149c070;
  *(void**)(p + 0x08) = (void*)g_149c054;
  *(void**)(p + 0x0c) = (void*)g_149c04c;
  *(u8*)(p + 0x40) = 0;
  ((void (__thiscall*)(void*))FUN_00e0a390)(p + 0x44);
  ((void (__thiscall*)(void*))FUN_00e0a390)(p + 0xb4);
  ((void (__thiscall*)(void*))FUN_00e36480)(p + 0x128);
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
void __fastcall FUN_010634b0(void* self, void* /*edx*/, void* w, int key, int /*unused*/)
{
  (void)self;
  void* tribe = SpaceGameGet()->GetPlayerTribe();
  int first = ((int (__thiscall*)(void*, int, int))FUN_00fe45f0)(tribe, key, 0);
  u32 n = ((u32 (__thiscall*)(void*, int))FUN_00fe4660)(tribe, key);
  u32 half = n < 5 ? (5 - n) >> 1 : 0;
  u32 total = n + half;
  void* win = w;
  int* pcur = &key;
  void** pend = &w;
  (*(void (__thiscall**)(void*, int*))((char*)*(void**)win + 0xcc))(win, pcur);
  (*(void (__thiscall**)(void*, void**))((char*)*(void**)win + 0xd0))(win, pend);
  u32 i = 0;
  int cur = key;
  while (cur != (int)w) {
    u8* node = g_1440aec + cur;
    if (node) {
      void* item = (*(void* (__thiscall**)(void*, int))((char*)*(void**)node + 0xc))(
          node, 0x106f146);
      if (item) {
        void* sub = (char*)item + 4;
        if (i < half || total <= i) {
          (*(void (__thiscall**)(void*, int, int))((char*)*(void**)sub + 0x7c))(sub, 1, 0);
        } else {
          (*(void (__thiscall**)(void*, int, int))((char*)*(void**)sub + 0x7c))(sub, 1, 1);
          void* sub2 = (char*)item + 0x20c;
          (*(void (__thiscall**)(void*, int))((char*)*(void**)sub2 + 0x14))(
              sub2, i < half + (u32)first ? 3 : 1);
        }
        i++;
      }
    }
    cur = *(int*)cur;
  }
}

// @ 0x010635d0
void __fastcall FUN_010635d0(void* self)
{
  char* p = (char*)self;
  void* tribe = SpaceGameGet()->GetPlayerTribe();
  u8 flag = 1;
  for (int off = 0; off < 0x28; off += 4) {
    void* item = ((void* (__thiscall*)(void*, void*))FUN_00662960)(
        *(void**)(p + 0x1a4), *(void**)(g_149c008 + off));
    if (!item) continue;
    int cnt = 0;
    void* vec = 0;
    ((void (__thiscall*)(void*, void*, void*))FUN_00666630)(item, &cnt, &vec);
    if (cnt != 1) continue;
    int key = *(int*)vec;

    void* sent = p + 0x34;
    void* node = *(void**)(p + 0x34);
    while (node != sent) {
      if (*(int*)((char*)node + 8) == key) break;
      node = *(void**)node;
    }
    if (node != sent) {
      void* a = *(void**)((char*)item + 0xa0);
      (*(void (__thiscall**)(void*, u32))((char*)*(void**)a + 0x50))(
          a, *(u32*)((char*)item + 0x17c));
      void* a2 = *(void**)((char*)item + 0xa0);
      void* mgr = SP::MissionUI();
      int extra = *(int*)(p + 0x14);
      void* m = *(void**)((char*)mgr + 0x5c);
      void* r = (*(void* (__thiscall**)(void*))((char*)*(void**)a2 + 0x1c))(a2);
      ((void (__thiscall*)(void*, void*, int, u32, int, int))FUN_00e30e20)(
          m, r, extra, 0x2c765c39, 0, 0);
    }

    BadgeStr16_s010635d0 s;
    s.begin = s.end = gEmptyString16;
    s.cap = gEmptyString16 + 1;
    ((void (__thiscall*)(void*, int, void*))FUN_00fe6800)(tribe, key, &s);
    ((void (__thiscall*)(void*, void*))FUN_006666c0)(item, s.begin);
    bool inserted = (bool)((u8 (__thiscall*)(void*, int))FUN_00fe4180)(tribe, key);
    bool val = false;
    if (!inserted) {
      val = !flag;
      flag = 0;
    }
    ((void (__thiscall*)(void*, bool))FUN_00667690)(item, val);
    int d = ((int)s.cap - (int)s.begin) & ~1;
    if (d > 2 && s.begin) operator delete[](s.begin);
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
  FUN_00807bb0(wImg,
      ((void* (__thiscall*)(void*, void*, int))FUN_00fe5520)(tribe, &key, id), -1);

  BadgeStr16A_s01063740 s;
  s.end = s.begin = gEmptyString16;
  s.cap = gEmptyString16 + 1;
  ((void (__thiscall*)(void*, int, void*))FUN_00fe4710)(tribe, id, &s);
  void* wName = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x51a37b8, true);
  (*(void (__thiscall**)(void*, wchar_t*))((char*)*(void**)wName + 0x80))(wName, s.begin);

  ((void (__thiscall*)(void*, int, void*))FUN_00fe4830)(tribe, id, &s);
  void* wHint = ((cSPUILayout*)*(void**)(p + 0x18))->FindWindowByID(0x51a37b9, true);
  (*(void (__thiscall**)(void*, wchar_t*))((char*)*(void**)wHint + 0x80))(wHint, s.begin);

  void* act = (*(void* (__thiscall**)(void*, u32))((char*)*(void**)wHint + 0xc))(
      wHint, 0xf15f4bd);
  (*(void (__thiscall**)(void*, int))((char*)*(void**)act + 0x14))(act, 1);

  ((void (__thiscall*)(void*, int))FUN_0082a500)(*(void**)(p + 0x18c), 1);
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
  u32 cnt = ((u32 (__thiscall*)(void*, void*))FUN_00fe3f50)(tribe, u);
  if (((u8 (__thiscall*)(void*, void*, u32))FUN_00e0a780)(p + 0xb4, g_15b8f88, cnt)) {
    for (u32 i = 0; i < cnt; i++) {
      void* data = ((void* (__thiscall*)(void*, void*, u32))FUN_00fe3f80)(tribe, u, i);
      void* lay = ((void* (__thiscall*)(void*, int))FUN_00e09c90)(p + 0xb4, (int)i);
      void* w = ((cSPUILayout*)lay)->FindWindowByID(0x5ee04c0, true);
      (*(void (__thiscall**)(void*, void*))((char*)*(void**)w + 0x50))(w, data);
      (*(void (__thiscall**)(void*, int))((char*)*(void**)w + 0x54))(w, 0x5fce2d8);
      FUN_00807cb0(w,
          ((void* (__thiscall*)(void*, void*, int))FUN_00fe5520)(tribe, &key, (int)data), 0);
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
  if (((s32(__thiscall*)(void*, void*))FUN_00fe4150)(badges, key) == 2) {
    if (((void* (__thiscall*)(void*, void*))FUN_00fe41c0)(badges, key) != 0) {
      used = ((void* (__thiscall*)(void*, void*))FUN_00fe41c0)(badges, key);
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
  ((void* (__thiscall*)(void*, void*, void*))FUN_00fe47a0)(badges, used, &s1);

  char* layout = p + 0x128;
#define FINDWIN(id) ((void* (__thiscall*)(void*, u32, int))FUN_00e36650)(layout, id, 1)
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

  ((void* (__thiscall*)(void*, void*, void*))FUN_00fe4830)(badges, key, &s1);
  void* w3 = FINDWIN(0x51a37b9);
  (*(void(__thiscall**)(void*, void*))(*(void***)w3 + 0x80 / 4))(w3, s1.mpBegin);
  void* txt3 = (*(void* (__thiscall**)(void*, u32))(*(void***)w3 + 0xc / 4))(w3, 0xf15f4bd);
  (*(void(__thiscall**)(void*, int))(*(void***)txt3 + 0x14 / 4))(txt3, 1);

  ((void* (__thiscall*)(void*, void*, void*))FUN_00fe49a0)(badges, key, &s1);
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
  u8 flag = ((u8(__thiscall*)(void*, void*))FUN_00fe4180)(badges, used);
  u8 flag2 = ((u8(__thiscall*)(void*, void*))FUN_00fe46a0)(badges, key);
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
  ((void(__thiscall*)(void*))FUN_00e369f0)(layout);
  ((void(__thiscall*)(void*, void*))FUN_00e365a0)(layout, arg1);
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
      s32 lvl = ((s32(__thiscall*)(void*))FUN_00febe90)(mm);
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
      void* icon = ((void* (__thiscall*)(void*))FUN_00575ea0)(tribe);
      if (icon != 0) {
        void* w = ((cSPUILayout*)*(void**)(p + 0x10))->FindWindowByID((unsigned int)icon, true);
        void* btn = FUN_005ca960((VObj*)w);
        if (btn != 0) {
          (*(void(__thiscall**)(void*, int, int))(*(void***)btn + 0x28 / 4))(btn, 4, 0);
        }
      }
      ((void(__thiscall*)(void*, void*))FUN_00fe3cc0)(tribe, id);
      return false;
    } else {
      ((void(__thiscall*)(void*, void*))FUN_00fe3cc0)(tribe, 0);
      return false;
    }
  }
  if (tag == 0x1c) {
    ((void(__thiscall*)(void*))FUN_00e36620)(p + 0x120);
    return false;
  }
  if (tag == 0x1b) {
    void* kind = (*(void* (__thiscall**)(void*))(*(void***)*(void**)m + 0x20 / 4))(*(void**)m);
    void* id = (*(void* (__thiscall**)(void*))(*(void***)*(void**)m + 0x1c / 4))(*(void**)m);
    if (kind == (void*)0x51aff90 || kind == (void*)0x5fce2d8) {
      char* o = (char*)SP::MissionUI();
      ((void(__thiscall*)(void*, void*))FUN_00e30a60)(*(void**)(o + 0x5c), id);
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
  ((void(__thiscall*)(void*, void**, u32*))FUN_00666630)(
      *(void**)(p + 0x1a8), &local_4, &local_8);
  if (local_4 == (void*)1) {
    ((void(__thiscall*)(void*, void*))FUN_01063740)(p, *(void**)local_8);
  }
}

// ---- declarations needed by the two moved functions below (from _at_01060000.cpp)
typedef unsigned short u16;
struct VecHolder {  // defined in SPGonzago/_at_00e30000.cpp
    void remove_head(unsigned int);  // 0x00e30a60
};
struct PanelBaseS {
    void* FUN_00e18600(void* tag, void* arg2);         // 0x00e18600
};
struct BadgeMgrS {                                     // cSPBadgeManager
    void* FUN_00fe41c0(void* noun);                    // 0x00fe41c0 cSPBadgeManager::GetReplacement
    void* FUN_00fe5520(void* out, u32 id);             // 0x00fe5520 GetBadgeImageKey
    float GetScore(unsigned int noun);                    // 0x00fe6690
    u8    FUN_00fe46a0(void* noun);                    // 0x00fe46a0
    u8    FUN_00fe4180(void* noun);                    // 0x00fe4180
    void* FUN_00575ea0();                              // 0x00575ea0 GetDefaultIconDrawable
};
struct PaletteGridS {
    void* FUN_00e0a780(u32 key, u32 n);                // 0x00e0a780
    void* FUN_00e09c90(u32 idx);                       // 0x00e09c90
};
struct SimCardMgrS {
    void  FUN_00e30e20(void* a, u32 b, void* c, void* d, void* e);   // 0x00e30e20
};
struct FeedListS {
    int FUN_00662960(void *key);                       // 0x00662960 FeedList::Find
};
namespace SP { struct cSPBadgeManager { unsigned int FUN_00fe4150(unsigned int) const; }; }  // 0x00fe4150
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Reserve(int, int);  // 0x00666630
};
struct CItem {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Refresh(unsigned short*);  // 0x006666c0
};
extern "C" void* __cdecl FUN_00f14120(void* self, void* fmt, ...) throw(...); // 0x00f14120

// @ 0x01064000
u8 __fastcall FUN_01064000(void* self, void* /*edx*/, s32 tag, void* arg2)
{
  char* p = (char*)self;
  if (tag == (s32)0xb3d53f95) {
    char* p19c = *(char**)(p + 0x19c);
    void* noun = *(void**)(p19c + 0x17c);
    char* mgr = (char*)SP::MissionUI();
    ((::VecHolder*)*(void**)(mgr + 0x5c))->remove_head((unsigned int)(noun));
    char* nd = *(char**)((char*)arg2 + 0x10);
    char* old = *(char**)(p + 0x19c);
    if (nd != old) {
      if (nd != 0) {
        (*(void(__thiscall**)(char*))(*(void***)nd + 0))(nd);
      }
      *(char**)(p + 0x19c) = nd;
      if (old != 0) {
        (*(void(__thiscall**)(char*))(*(void***)old + 1))(old);
      }
    }
    typedef void (__thiscall* Fn_cdecl0)(void*);
    ((Fn_cdecl0)FUN_01063f70)(p - 0xc);
    return 1;
  }
  return (u8)(u32)((PanelBaseS*)p)->FUN_00e18600((void*)tag, arg2);
}

// @ 0x01064080
void __fastcall FUN_01064080(void* self, void* /*edx*/)
{
  char* p = (char*)self;
  SP::cGameNounManager* game = (SP::cGameNounManager*)SpaceGameGet();
  char* tribe = (char*)game->GetPlayerTribe();

  char* feed = (char*)((FeedListS*)*(void**)(p + 0x1a4))->FUN_00662960((void *)0x62146e6d);
  if (feed == 0) return;

  // Feed source: count + begin pointer of the tribe's badge-noun list.
  s32 cnt;
  u32* base;
  ((::CFeed*)feed)->Reserve((int)(&cnt), (int)(&base));

  // Selected nouns accumulate into a local eastl-style vector.
  u32* sel = 0;        // begin                 [esp+0x3c]
  u32* selEnd = 0;     // end                   [esp+0x40]
  u32* selCap = 0;     // allocation end        [esp+0x44]
  s32 kept = 0;        // count of active rows  [esp+0x2c]
  s32 i = 0;           // loop counter          [esp+0x20]
  if (cnt > 0) {
    s32 off = 0;
    do {
      u32 noun = *(u32*)((char*)base + off);
      s32 st = ((SP::cSPBadgeManager*)tribe)->FUN_00fe4150((unsigned int)((void*)noun));
      u32* cur = sel;
      switch (st) {
        case 0:
        case 1:
          ++kept;
          if (((BadgeMgrS*)tribe)->FUN_00fe46a0((void*)noun) == 0) break;
          if (cur < selCap) {
            sel = cur + 1;
            if (cur != 0) *cur = noun;
          } else {
            ((::SpUIntVector*)&sel)->DoInsertValue(sel, (*(unsigned int const*)(&noun)));
            sel = selEnd;
          }
          break;
        case 2:
        case 3:
          if (cur < selCap) {
            sel = cur + 1;
            if (cur != 0) *cur = noun;
          } else {
            ((::SpUIntVector*)&sel)->DoInsertValue(sel, (*(unsigned int const*)(&noun)));
            sel = selEnd;
          }
          break;
      }
      off += 0xc;
      ++i;
    } while (i < cnt);
  }

  u32 nsel = (u32)(sel - selEnd >= 0 ? sel - selEnd : 0);
  s32 nrows = ((char*)sel - (char*)selEnd) >> 2;
  (void)nsel;
  u8 anyInv = 0;
  if (((PaletteGridS*)(p + 0x44))->FUN_00e0a780(0x15b8f70, nsel) != 0) {
    u32 defIcon = (u32)(u32*)((BadgeMgrS*)tribe)->FUN_00575ea0();
    for (s32 k = 0; k < nrows; ++k) {
      u32 noun = selEnd[k];
      void* repl = ((BadgeMgrS*)tribe)->FUN_00fe41c0((void*)noun);
      u8 isDefault = (noun == defIcon) ? 1 : 0;
      s32 st = ((SP::cSPBadgeManager*)tribe)->FUN_00fe4150((unsigned int)((void*)noun));
      u8 isState3 = (st == 3) ? 1 : 0;
      float ratio;
      if (isState3) ratio = 0.0f;
      else ratio = ((BadgeMgrS*)tribe)->GetScore((unsigned int)((void*)noun));
      u8 owned = ((BadgeMgrS*)tribe)->FUN_00fe4180((void*)repl);
      u8 hidden2 = ((BadgeMgrS*)tribe)->FUN_00fe46a0((void*)noun);

      u8 show;
      if ((0.0f < ratio && ratio < 1.0f) || (owned != 0 && hidden2 == 0)) show = 1;
      else show = 0;

      u32 useRep;
      if (owned == 0 || hidden2 != 0) useRep = noun;
      else useRep = (u32)repl;

      // If the noun is present in the tree view's noun set, re-apply
      // default rows and raise an inventory message.
      char* tvRoot = *(char**)(tribe + 0x34);
      if (tvRoot != tribe + 0x34) {
        char* it = tvRoot;
        while (*(u32*)(it + 8) != useRep) {
          it = *(char**)it;
          if (it == tribe + 0x34) break;
        }
        if (it != tribe + 0x34) {
          u32 key = *(u32*)(feed + 0x14);
          anyInv = 1;
          char* mgr = (char*)SP::MissionUI();
          ((SimCardMgrS*)*(void**)(mgr + 0x5c))->FUN_00e30e20((void*)noun, key, (void*)0xf45f7d78, 0, 0);
        }
      }

      cSPUILayout* layout = (cSPUILayout*)((PaletteGridS*)(p + 0x44))->FUN_00e09c90((u32)k);
      char* w = (char*)(layout->FindWindowByID(0x5ee04c0, true));
      (*(void(__thiscall**)(char*, u32))(*(void***)w + 0x50 / 4))(w, noun);
      (*(void(__thiscall**)(char*, u32))(*(void***)w + 0x54 / 4))(
          w, isState3 ? 0x51aff90 : 0);
      (*(void(__thiscall**)(char*, int, int))(*(void***)w + 0x7c / 4))(
          w, 2, (owned == 0 || isState3) ? 0 : 1);
      char* icon = (char*)(*(void* (__thiscall**)(char*, u32))(*(void***)w + 0xc / 4))(
          w, 0x8ed27e7a);
      (*(void(__thiscall**)(char*, int, s32))(*(void***)icon + 0x28 / 4))(
          icon, 4, kept);
      char keyBuf[16];
      const void* imgKey;
      if (isState3) imgKey = (const void*)0x15b8f94;
      else imgKey = ((BadgeMgrS*)tribe)->FUN_00fe5520(keyBuf, useRep);
      FUN_00807cb0(w, (void*)imgKey, 0);

      char* w2 = (char*)(layout->FindWindowByID(0x63a8048, true));
      if (w2 != 0) {
        (*(void(__thiscall**)(char*, u32))(*(void***)w2 + 0x5c / 4))(
            w2, 0xffffff00);
      }

      char* w3 = (char*)(layout->FindWindowByID(0x5fca190, true));
      char* sub = (char*)(*(void* (__thiscall**)(char*))(*(void***)w3 + 0x10 / 4))(w3);
      if (isDefault) {
        float* r = (float*)(*(void* (__thiscall**)(char*))(*(void***)w3 + 0x38 / 4))(w3);
        float width = r[2] - r[0];
        float* r2 = (float*)(*(void* (__thiscall**)(char*))(*(void***)w3 + 0x38 / 4))(w3);
        (*(void(__thiscall**)(char*, float, float))(*(void***)w3 + 0x74 / 4))(
            w3, width * ratio, r2[3] - r2[1]);
      }
      (*(void(__thiscall**)(char*, int, int))(*(void***)sub + 0x7c / 4))(
          sub, 1, isDefault ? 1 : 0);

      char* w4 = (char*)(layout->FindWindowByID(0x5fca1f0, true));
      if (isState3) {
        (*(void(__thiscall**)(char*, int, int))(*(void***)w4 + 0x7c / 4))(w4, 1, 0);
      } else {
        ((void* (__cdecl*)(void*, void*, float))FUN_010634b0)(w4, (void*)useRep, (float)show);
      }
    }
  }

  // Publish the feed pointer and refresh the list item's text.
  if (*(void**)(p + 0x1a8) == 0 && feed != *(char**)(p + 0x1a8)) {
    (*(void(__thiscall**)(char*))(*(void***)feed + 0))(feed);
    char* old = *(char**)(p + 0x1a8);
    *(char**)(p + 0x1a8) = feed;
    if (old != 0) {
      (*(void(__thiscall**)(char*))(*(void***)old + 1))(old);
    }
  }
  {
    u16 buf[64];
    buf[0] = 0;
    FUN_00f14120(buf, (void*)0x146e428, kept, cnt);
    ((CItem*)feed)->Refresh(buf);
    if (anyInv) {
      char* icon = *(char**)(feed + 0xa0);
      (*(void(__thiscall**)(char*, u32))(*(void***)icon + 0x50 / 4))(
          icon, *(u32*)(feed + 0x17c));
      char* mgr = (char*)SP::MissionUI();
      ((SimCardMgrS*)*(void**)(mgr + 0x5c))->FUN_00e30e20((void*)*(u32*)(feed + 0x17c),
                   *(u32*)(p + 0x14), (void*)0x2c765c39, 0, 0);
    }
  }
  (void)sel; (void)selCap;
}

// @ 0x01064560
void __fastcall FUN_01064560(void* self, void* /*edx*/, void* arg1)
{
  char* p = (char*)self;
  if (*(u8*)(p + 0x40) != 0) return;

  ((void(__thiscall*)(void*, void*))FUN_00e18860)(p, arg1);
  SP::cString str(0xf5e156f8, 0x6038551, 0);
  void* txt = (void*)str.c_str();
  ((void(__thiscall*)(void*, void*))FUN_00e18890)(p, txt);

  *(u8*)(p + 0x40) = 1;
  ((void(__thiscall*)(void*))FUN_010635d0)(p);
  ((void(__thiscall*)(void*))FUN_01064080)(p);
  ((void(__thiscall*)(void*, void*))FUN_00662c10)(*(void**)(p + 0x1a4), *(void**)(p + 0x1a8));
  ((void(__thiscall*)(void*))FUN_01063f70)(p);
  ((void(__thiscall*)(void*, int))FUN_00662920)(*(void**)(p + 0x1a4), 1);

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
      ((void(__thiscall*)(void*, u32))FUN_00c77bf0)(sphere, 0x65e5039);
      BadgeResKey key;
      key.instanceID = 0x38536a10;
      key.typeID = 0x00b1b104;
      key.groupID = 0x3629f036;
      ((void(__thiscall*)(void*, BadgeResKey, void*, int, float, float, float, int, int))FUN_0067aaf0)(
          FUN_0067caf0(), key, (void*)g_015b8fa0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
    }
  }
}
