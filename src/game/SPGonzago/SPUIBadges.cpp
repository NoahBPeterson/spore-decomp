// src/game/SPGonzago/SPUIBadges.cpp -- migrated from slice(s) s01063a10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIBadges.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// ---- items of slice s01063a10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
void* __cdecl FUN_01002bd0();                          // 0x01002bd0 SP::SpaceGameGet
void* __cdecl FUN_00bfc5f0(void* self);                // 0x00bfc5f0 cGameData::SetGameDataOwner2
s32   __cdecl FUN_00fe4150(void* self, void* noun);    // 0x00fe4150 cSPBadgeManager::GetBadgeState
void* __cdecl FUN_00fe41c0(void* self, void* noun);    // 0x00fe41c0 cSPBadgeManager::GetReplacement
void* __cdecl FUN_00fe47a0(void* self, void* noun, void* a);  // 0x00fe47a0 GetBadgeDescription
void* __cdecl FUN_00fe4830(void* self, void* noun, void* a);  // 0x00fe4830 GetBadgeHintActionString
void* __cdecl FUN_00fe49a0(void* self, void* noun, void* a);  // 0x00fe49a0
float __cdecl FUN_00fe6690(void* self, void* noun);    // 0x00fe6690
void* __cdecl FUN_00fe6800(void* self, void* noun, void* a);  // 0x00fe6800
u8    __cdecl FUN_00fe46a0(void* self, void* noun);    // 0x00fe46a0
u8    __cdecl FUN_00fe4180(void* self, void* noun);    // 0x00fe4180 DoInsertValue
void* __cdecl FUN_00a206f0();                          // 0x00a206f0 EA::Audio::GetSystemAT
void* __cdecl FUN_00e36650(void* self, u32 id, int b); // 0x00e36650 FindWindowByID (layout)
void  __cdecl FUN_00e369f0(void* self);                // 0x00e369f0
void  __cdecl FUN_00e365a0(void* self, void* a);       // 0x00e365a0
void  __cdecl FUN_00e36620(void* self);                // 0x00e36620
void  __cdecl FUN_00e18860(void* self, void* a);       // 0x00e18860
void  __cdecl FUN_00e18890(void* self, void* a);       // 0x00e18890
void* __cdecl FUN_008105b0(void);                     // 0x008105b0 cSPUILayout::FindWindowByID (2-arg thiscall)
void* __cdecl FUN_005ca960(void* self);                // 0x005ca960 interface_cast
void* __cdecl FUN_00575ea0(void* self);                // 0x00575ea0 GetDefaultIconDrawable
void* __cdecl FUN_00b3d3f0();                          // 0x00b3d3f0 returns pointer in eax
void  __cdecl FUN_00e30a60(void* self, void* a);       // 0x00e30a60
s32   __cdecl FUN_00febe90(void* self);                // 0x00febe90
void* __cdecl FUN_00feb9f0();                          // 0x00feb9f0 SP::GetMissionManager
void  __cdecl FUN_00fe3cc0(void* self, void* a);       // 0x00fe3cc0
void  __cdecl FUN_00809db0(void* a, void* b);          // 0x00809db0 UI::CalloutMessageBox
void* __cdecl FUN_00b3d300();                          // 0x00b3d300 SP::NounManager
void* __cdecl FUN_00f67d90(void* self);                // 0x00f67d90 cTerrainEditor::GetCurrentTerrainSphere
u8    __cdecl FUN_00c772c0(void* self, u32 id);        // 0x00c772c0
void  __cdecl FUN_00c77bf0(void* self, u32 id);        // 0x00c77bf0
void* __cdecl FUN_0067caf0();                          // 0x0067caf0 SP::GameViewB
void  __cdecl FUN_0067aaf0();                          // 0x0067aaf0 cGameView::AddLayer
void* __cdecl FUN_0067dcc0();                          // 0x0067dcc0 MessageServer
void  __cdecl FUN_00662c10(void* self, void* a);       // 0x00662c10
void  __cdecl FUN_00662920(void* self, int b);         // 0x00662920
void  __cdecl FUN_00666630(void* self, void* a, void* b);  // 0x00666630 CFeed::Reserve
void* __cdecl FUN_010634b0(void* self, void* a, float b);  // 0x010634b0
void  __cdecl FUN_010635d0(void* self);                // 0x010635d0
void  __cdecl FUN_01063740(void* self, void* a);       // 0x01063740
void* __cdecl FUN_006b5770(void* self, u32 a, u32 b, void* c);  // 0x006b5770 cString ctor
void* __cdecl FUN_006b55c0(void* self);                // 0x006b55c0 cString::GetText
void* __cdecl FUN_006b5240(void* self);                // 0x006b5240 cString dtor
void* __cdecl FUN_00435ed0(void* a, u32 b);            // 0x00435ed0 KillSetiEffects
void __fastcall FUN_01063a10(void* self, void* edx, void* arg1);
extern char g_01400244[];  // 0x01400244
extern char g_015b8fa0[];  // 0x015b8fa0
struct BadgeResKey { u32 instanceID; u32 typeID; u32 groupID; };
// ---- items of slice s01063a10 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __fastcall FUN_01064080(void* self, void* /*edx*/);  // 0x01064080 (stays in the slice: not this object's)

void __cdecl FUN_00f47380(void* p);  // 0x00f47380 operator delete
extern wchar_t gEmptyString16[];     // 0x01667bac

struct BadgeStr16 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAlloc;
  BadgeStr16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  ~BadgeStr16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) FUN_00f47380(mpBegin);
  }
};

static const float& BadgeMaxRef(const float& a, const float& b) { return (a < b) ? b : a; }

// @ 0x01063a10
void __fastcall FUN_01063a10(void* self, void* /*edx*/, void* arg1)
{
  char* p = (char*)self;
  void* noun = arg1;

  void* game = FUN_01002bd0();
  void* badges = ((void* (__thiscall*)(void*))FUN_00bfc5f0)(game);

  void* used = (*(void* (__thiscall**)(void*))(*(void***)noun + 0x1c / 4))(noun);
  void* key = used;
  if (((s32(__thiscall*)(void*, void*))FUN_00fe4150)(badges, key) == 2) {
    if (((void* (__thiscall*)(void*, void*))FUN_00fe41c0)(badges, key) != 0) {
      used = ((void* (__thiscall*)(void*, void*))FUN_00fe41c0)(badges, key);
    }
  }

  void* audio1 = FUN_00a206f0();
  void* soundKey;
  if (audio1 != 0) {
    soundKey = (*(void* (__thiscall**)(void*))(*(void***)audio1 + 0x20 / 4))(audio1);
  } else {
    soundKey = 0;
  }

  void* audio = FUN_00a206f0();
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

  float ratio = ((float(__thiscall*)(void*, void*))FUN_00fe6690)(badges, key);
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
    void* audio = FUN_00a206f0();
    void* soundKey;
    if (audio != 0) {
      soundKey = (*(void* (__thiscall**)(void*))(*(void***)audio + 0x20 / 4))(audio);
    } else {
      soundKey = 0;
    }
    FUN_00435ed0((void*)0x806318da, (u32)soundKey);
    void* tribe = ((void* (__thiscall*)(void*))FUN_00bfc5f0)(FUN_01002bd0());
    if (tribe == 0) {
      return false;
    }
    if (*(void**)(m + 0x14) != 0) {
      void* mm = FUN_00feb9f0();
      s32 lvl = ((s32(__thiscall*)(void*))FUN_00febe90)(mm);
      if (lvl >= 3) {
        u32 box[3];
        box[0] = 0x29bcd888;
        box[1] = 0x00b1b104;
        box[2] = 0xf5f6fde8;
        FUN_00809db0(0, box);
        void* w = FUN_005ca960(*(void**)m);
        if (w != 0) {
          (*(void(__thiscall**)(void*, int, int))(*(void***)w + 0x28 / 4))(w, 4, 0);
        }
        return false;
      }
      void* icon = ((void* (__thiscall*)(void*))FUN_00575ea0)(tribe);
      if (icon != 0) {
        void* w = ((void* (__thiscall*)(void*, void*, int))FUN_008105b0)(*(void**)(p + 0x10), icon, 1);
        void* btn = FUN_005ca960(w);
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
      char* o = (char*)FUN_00b3d3f0();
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
    void* w1 = ((void* (__thiscall*)(void*, u32, int))FUN_008105b0)(
        *(void**)(p + 0x18), 0x5fc9978, 1);
    (*(void(__thiscall**)(void*, int, int))(*(void***)w1 + 0x7c / 4))(w1, 1, 0);
    void* w2 = ((void* (__thiscall*)(void*, u32, int))FUN_008105b0)(
        *(void**)(p + 0x18), 0x5f00928, 1);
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

// @ 0x01064560
void __fastcall FUN_01064560(void* self, void* /*edx*/, void* arg1)
{
  char* p = (char*)self;
  if (*(u8*)(p + 0x40) != 0) return;

  ((void(__thiscall*)(void*, void*))FUN_00e18860)(p, arg1);
  u32 str[5];
  ((void(__thiscall*)(void*, u32, u32, void*))FUN_006b5770)(str, 0xf5e156f8, 0x6038551, 0);
  void* txt = ((void* (__thiscall*)(void*))FUN_006b55c0)(str);
  ((void(__thiscall*)(void*, void*))FUN_00e18890)(p, txt);

  *(u8*)(p + 0x40) = 1;
  ((void(__thiscall*)(void*))FUN_010635d0)(p);
  ((void(__thiscall*)(void*))FUN_01064080)(p);
  ((void(__thiscall*)(void*, void*))FUN_00662c10)(*(void**)(p + 0x1a4), *(void**)(p + 0x1a8));
  ((void(__thiscall*)(void*))FUN_01063f70)(p);
  ((void(__thiscall*)(void*, int))FUN_00662920)(*(void**)(p + 0x1a4), 1);

  char* h = p + 0xc;
  void* srv = FUN_0067dcc0();
  *(void**)(p + 0x190) = srv;
  *(void**)(p + 0x194) = h;
  *(void**)(p + 0x198) = g_01400244;
  *(u32*)(p + 0x19c) = 1;
  *(u32*)(p + 0x1a0) = 0;
  if (srv != 0 && h != 0) {
    (*(void(__thiscall**)(void*, char*, u32))(*(void***)srv + 0x24 / 4))(
        srv, h, 0xb3d53f95);
  }

  char* sphere = (char*)((void* (__thiscall*)(void*))FUN_00f67d90)(FUN_00b3d300());
  if (sphere != 0) {
    if (((u8 (__thiscall*)(void*, u32))FUN_00c772c0)(sphere, 0x65e5039) == 0) {
      ((void(__thiscall*)(void*, u32))FUN_00c77bf0)(sphere, 0x65e5039);
      BadgeResKey key;
      key.instanceID = 0x38536a10;
      key.typeID = 0x00b1b104;
      key.groupID = 0x3629f036;
      ((void(__thiscall*)(void*, BadgeResKey, void*, int, float, float, float, int, int))FUN_0067aaf0)(
          FUN_0067caf0(), key, (void*)g_015b8fa0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
    }
  }
  ((void(__thiscall*)(void*))FUN_006b5240)(str);
}
