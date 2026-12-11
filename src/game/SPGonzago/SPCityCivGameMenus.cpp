// src/game/SPGonzago/SPCityCivGameMenus.cpp -- migrated from slice(s) s00b7cc60, s00ce8160 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityCivGameMenus.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cString.h"
#include "SP/cGameNounManager.h"
void operator delete[](void*);  // 0x00f47380
namespace eastl { class allocator; }
namespace eastl { struct basic_string<wchar_t, eastl::allocator> {  // defined in SPGonzago/SPCinematicManager.cpp
    eastl::basic_string<wchar_t, eastl::allocator>& assign(wchar_t const*, wchar_t const*);  // 0x00423650
}; }
namespace EA { namespace Audio { void* GetSystemAT(); } }  // 0x00a206f0
struct WStr_s00b7_cc60 {  // defined in SPGonzago/_at_00b70000.cpp
    WStr_s00b7_cc60* copy(WStr_s00b7_cc60 const*);  // 0x00b7cfa0
};
void __fastcall FUN_00b7cc60(int*, int, int*, int);  // 0x00b7cc60
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cGonzagoSystem; }
namespace SP { ::SP::cGonzagoSystem* GonzagoSystem(); }  // 0x00b3d230

// ---- items of slice s00ce8160 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
void* __cdecl SP_GetGameTerrainCursor();             // 0x00b30d70
s32   __cdecl FUN_00458a40(void* rgb);               // 0x00458a40 SP::ColorRGBToU32
void  __fastcall FUN_00b7d390(void* self, void* edx);  // 0x00b7d390
void  __fastcall FUN_00b7c890(void* self, void* edx, u32 id, u32 color); // 0x00b7c890 ButtonVec::SetItemTextColor
u8    __fastcall FUN_00b5c980(void* self, void* edx);              // 0x00b5c980
void* __fastcall FUN_00bd9bf0(void* self, void* edx);              // 0x00bd9bf0 SP::cCity::GetCivilization
float __fastcall FUN_00bf06d0(void* self, void* edx, void* a);              // 0x00bf06d0 city_music_index
float __fastcall FUN_00bef6d0(void* self, void* edx);              // 0x00bef6d0 SP::cCivilization::GetMoney
void* __fastcall FUN_00b25f40(void* self, void* edx, u32 id);      // 0x00b25f40 FindNounByID
u8    __fastcall FUN_00bf19c0(void* self, void* edx, void* a);     // 0x00bf19c0
u8    __fastcall FUN_00bdb200(void* self, void* edx, s32 a);       // 0x00bdb200
u8    __fastcall FUN_00bd7fc0(void* self, void* edx, s32 a);       // 0x00bd7fc0
s32   __fastcall FUN_00bf01f0(void* self, void* edx, s32 a, s32 b);// 0x00bf01f0 count_specialty_cities
u8    __fastcall FUN_00bd7e20(void* self, void* edx);              // 0x00bd7e20
s32   __fastcall FUN_00bdb280(void* self, void* edx, s32 a);       // 0x00bdb280
u8    __fastcall FUN_00ca8340(void* self, void* edx, void* a);     // 0x00ca8340
void* __fastcall FUN_00fa0e00(void* self, void* edx);              // 0x00fa0e00 cCity::GetPositionPtr
u8    __fastcall CanTargetCity(void* self, void* edx, void* a);     // 0x00c9fe40
u8    __fastcall FUN_00c74550(void* self, void* edx, void* a);     // 0x00c74550
u8    __fastcall FUN_00c73f10(void* self, void* edx, void* a);     // 0x00c73f10 cPlanet::IsSpeciesScanned
void* __cdecl FUN_01021260();                        // 0x01021260 GetActivePlanet
void* __fastcall FUN_00ce6950(void* self, void* edx);              // 0x00ce6950 cStarRecordRef::GetCommContext
void* __cdecl FUN_00b3d4f0();              // 0x00b3d4f0
void* __fastcall FUN_00e30d20(void* self, void* edx, void* a);              // 0x00e30d20
void* __cdecl FUN_006b5770(void* self, u32 a, u32 b, const void* wstr); // cString::cString (used on a vector slot at 0x00ce8ab0)
void* __fastcall FUN_00ba4e60(void* self, void* edx, void* a);     // 0x00ba4e60
void* __fastcall FUN_00ba4520(void* self, void* edx, void* a);     // 0x00ba4520
void* __cdecl FUN_00ba57a0(void* veh, s32 a);       // 0x00ba57a0
void  __fastcall FUN_00ad92d0(void* self, void* edx);              // 0x00ad92d0 vector dtor
void* __cdecl FUN_006b55c0(void* self, u32 a, u32 b); // cString::GetText / IsMaxValue
void* __fastcall FUN_00f67d90(void* self, void* edx);              // 0x00f67d90 cTerrainEditor::GetCurrentTerrainSphere
void* __fastcall WStrAppend(void* self, void* edx, const void* begin, const void* end); // 0x00429580
extern "C" wchar_t g_13ec5a0[] = L"%-F%-p";   // 0x013ec5a0 L"%-F%-p"
extern "C" void SetMoneyString(double v, void* buf, int n, int a, int b);   // 0x008822e0
void  __cdecl WStrSprintf(void* self, const void* fmt, void* a);    // 0x0041e050
void  __cdecl FUN_00435ed0(void* a, void* b, u32 c); // 0x00435ed0 KillSetiEffects
void  __fastcall FUN_00ce8160(void* self, void* edx);
u8    __fastcall FUN_00ce8370(void* self, void* edx, void* arg);
u8    __fastcall FUN_00ce87c0(void* self, void* edx, void* arg);
// ---- items of slice s00ce8160 end

// ---- items of slice s00b7cc60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef VS
struct WStr {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCap;     // +0x08
    int   f0c;       // +0x0c
    int   f10;       // +0x10
    int   f14;       // +0x14
    void  AllocateSelf(int n);                                  // 0x00429760
};
extern short gEmptyString16[];                                  // 0x01667bac
struct WStrVec {
    WStr* mpBegin;
    WStr* mpEnd;
    WStr* mpCap;
    void FUN_00b7d180(WStr* pos, const WStr* value);            // 0x00b7d180
};
// ---- items of slice s00b7cc60 end

// @ 0x00b7d2e0
void __fastcall FUN_00b7d2e0(void* self, int /*edx unused*/, short* name, int a3, int a4)
{
    WStr local;
    local.mpBegin = gEmptyString16;
    local.mpEnd   = gEmptyString16;
    local.mpCap   = gEmptyString16 + 1;
    short* p = name;
    while (*p != 0)
        p++;
    int len = (int)(p - name);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&local)->assign((wchar_t const*)name, (wchar_t const*)(name + len));
    local.f10 = a3;
    local.f14 = a4;
    WStrVec* vec = (WStrVec*)self;
    WStr* endp = vec->mpEnd;
    if (endp < vec->mpCap) {
        vec->mpEnd = endp + 1;
        if (endp)
            ((WStr_s00b7_cc60*)endp)->copy((WStr_s00b7_cc60 const*)&local);
    } else {
        vec->FUN_00b7d180(endp, &local);
    }
    int d = ((int)local.mpCap - (int)local.mpBegin) & 0xfffffffe;
    if (d > 2 && local.mpBegin)
        operator delete[](local.mpBegin);
}

// @ 0x00ce8160
void __fastcall FUN_00ce8160(void* self, void* /*edx*/)
{
  char* p = (char*)self;

  // Five cString temporaries built from loc keys + wide literals.
  SP::cString s4(0xbeb528cb, 0x4d194fe, (const wchar_t*)0x01477bc8);  // "!!!Give Gift"
  SP::cString s3(0xbeb528cb, 0x4d1956a, (const wchar_t*)0x01477bb0);  // "!!!Buy City"
  SP::cString s2(0xbeb528cb, 0x52ecbe1, (const wchar_t*)0x01477b68);
  SP::cString s1(0xbeb528cb, 0x52ecbe2, (const wchar_t*)0x01477b20);
  SP::cString s0(0xbeb528cb, 0x4d29b0c, (const wchar_t*)0x01477b04);  // "!!!Contact"

  FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)s0.c_str(), 0x46ee610, 0);

  SP::cGameNounManager* nm = SP::NounManager();
  s32 empire = nm->GetPlayerPoliticalID();
  char* city = *(char**)(p + 0x10c);
  s32 id = ((s32(__thiscall*)(void*))(*(void***)city)[0x84 / 4])(city);
  char* veh = (char*)id;
  SP::cGameNounManager* nm2 = SP::NounManager();
  SP::cCivilization* civ = nm2->GetPlayerCivilization();
  void* cityCiv = FUN_00bd9bf0(veh, 0);
  u8 b = FUN_00bf19c0(civ, 0, cityCiv);
  if (b != 0) {
    FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)s4.c_str(), 0x51b4174, 0);
  }

  u8 c1 = FUN_00bdb200(veh, 0, empire);
  bool tryGive = true;
  bool setColor = true;
  if (c1 == 0 || *(s32*)(veh + 0x75c) != empire) {
    u8 c2 = FUN_00bd7fc0(veh, 0, empire);
    if (c2 == 0) {
      tryGive = false;
      u8 c3 = FUN_00bdb200(veh, 0, empire);
      if (c3 != 0) {
        setColor = false;
      } else {
        SP::cGameNounManager* nm3 = SP::NounManager();
        SP::cCivilization* civ2 = nm3->GetPlayerCivilization();
        s32 n = FUN_00bf01f0(civ2, 0, 2, 0);
        if (n < 1) {
          setColor = false;
        } else {
          FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)s1.c_str(), 0x37e95bb, 0);
        }
      }
    }
  }
  if (tryGive) {
    u8 c4 = FUN_00bd7fc0(veh, 0, empire);
    if (c4 != 0) {
      FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)s3.c_str(), 0x37e95bb, 0);
      setColor = false;
    } else {
      FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)s2.c_str(), 0x37e95bb, 0);
    }
  }
  if (setColor) {
    u32 rgb[3];
    rgb[0] = *(u32*)0x01485720;
    rgb[1] = 0;
    rgb[2] = 0;
    u32 col = (u32)FUN_00458a40(rgb);
    FUN_00b7c890(*(void**)(p + 0x5c), 0, 0x37e95bb, col);
  }
          }

// @ 0x00ce8370
u8 __fastcall FUN_00ce8370(void* self, void* /*edx*/, void* arg)
{
  char* p = (char*)self;
  char* param2 = (char*)arg;

  u32 vec[3];
  vec[0] = 0; vec[1] = 0; vec[2] = 0;
  char* tc = (char*)SP_GetGameTerrainCursor();
  ((void(__thiscall*)(void*, void*, u32))(*(void***)tc)[0x60 / 4])(tc, vec, 0x137e8e0);
  char* beg = (char*)vec[0];
  char* end = (char*)vec[1];
  if (beg == end) {
    FUN_00ad92d0(vec, 0);
    return 0;
  }
  s32 counts[10];
  for (int k = 0; k < 10; k++) counts[k] = 0;
  char* veh = 0;
  if (param2 != 0) {
    veh = (char*)((void*(__thiscall*)(void*, u32))(*(void***)param2)[0xc / 4])(param2, 0xe9cb8ba);
  }
  p[0x10c] = (char)veh;
  (void)veh;

  s32 best = -1;
  for (char* it = beg; it != end; it += 4) {
    char* sp = *(char**)it;
    char* noun = 0;
    if (sp != 0) {
      noun = (char*)((void*(__thiscall*)(void*, u32))(*(void***)sp)[0xb8 / 4])(sp, 0x137e8e0);
    }
    s32 idx = *(s32*)(noun + 0xb20);
    counts[idx]++;
    char* v = *(char**)(p + 0x10c);
    s32 pid = ((s32(__thiscall*)(void*))(*(void***)v)[0x84 / 4])(v);
    u8 ok = FUN_00ca8340(noun, 0, (void*)pid);
    if (ok != 0) {
      bool counted = true;
      if (*(s32*)(noun + 0xb1c) == 1) {
        char* v2 = *(char**)(p + 0x10c);
        s32 cid = ((s32(__thiscall*)(void*))(*(void***)v2)[0x84 / 4])(v2);
        float* pos = (float*)FUN_00fa0e00((void*)cid, 0);
        if (pos[0] == *(float*)0x0169b490 &&
            pos[1] == *(float*)0x0169b494 &&
            pos[2] == *(float*)0x0169b498) {
          counted = false;
        }
      }
      if (counted)
        counts[idx + 5]++;
    }
    s32 last = ((s32(__thiscall*)(void*))(*(void***)noun)[0x4c / 4])(noun);
    best = last;
  }

  char* v3 = *(char**)(p + 0x10c);
  char* rec = (char*)((void*(__thiscall*)(void*))(*(void***)v3)[0x30 / 4])(v3);
  char* city = 0;
  if (rec != 0) {
    city = (char*)((void*(__thiscall*)(void*, u32))(*(void***)rec)[0xc / 4])(rec, 0xee9b2232);
  }
  u8 anySet = 1;
  if (counts[0] != 0) {
    if (counts[5] == 0) {
      SP::cString cs(0xbeb528cb, 0x563ce33, (const wchar_t*)0x01477d90);
      FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95b9, 0);
      u32 rgb[3]; rgb[0] = *(u32*)0x01485720; rgb[1] = 0; rgb[2] = 0;
      FUN_00b7c890(*(void**)(p + 0x5c), 0, 0x37e95b9, (u32)FUN_00458a40(rgb));
    } else {
      SP::cString cs(0xbeb528cb, 0x4d18ff4, (const wchar_t*)0x01477d70);
      FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95b9, 0);
    }
    anySet = 0;
  }
  if (counts[1] != 0) {
    if (counts[6] == 0) {
      SP::cString cs(0xbeb528cb, 0x563ce86, (const wchar_t*)0x01477d30);
      FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95ba, 0);
      u32 rgb[3]; rgb[0] = *(u32*)0x01485720; rgb[1] = 0; rgb[2] = 0;
      FUN_00b7c890(*(void**)(p + 0x5c), 0, 0x37e95ba, (u32)FUN_00458a40(rgb));
    } else {
      u8 c = FUN_00bd7e20(city, 0);
      if (c == 0) {
        SP::cString cs(0xbeb528cb, 0x6776ca9, (const wchar_t*)0x01477c90);
        FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95ba, 0);
      } else {
        SP::cString cs(0xbeb528cb, 0x4d19085, (const wchar_t*)0x01477d10);
        FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95ba, 0);
      }
    }
    anySet = 0;
  }
  if (counts[2] != 0) {
    if (counts[7] == 0) {
      SP::cString cs(0xbeb528cb, 0x563cec2, (const wchar_t*)0x01477c40);
      FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95bc, 0);
      u32 rgb[3]; rgb[0] = *(u32*)0x01485720; rgb[1] = 0; rgb[2] = 0;
      FUN_00b7c890(*(void**)(p + 0x5c), 0, 0x37e95bc, (u32)FUN_00458a40(rgb));
    } else {
      s32 r = FUN_00bdb280(city, 0, best);
      if (r == 0) {
        SP::cString cs(0xbeb528cb, 0x4d1912c, (const wchar_t*)0x01477c0c);
        FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95bc, 0);
      } else {
        SP::cString cs(0xbeb528cb, 0x4d19177, (const wchar_t*)0x01477be4);
        FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)cs.c_str(), 0x37e95bd, 0);
      }
      anySet = 0;
    }
  }

  for (char* it = beg; it != end; it += 4) {
    char* sp = *(char**)it;
    if (sp != 0) {
      ((void(__thiscall*)(void*))(*(void***)sp)[0xc0 / 4])(sp);
    }
  }
  FUN_00ad92d0(vec, 0);
  return (u8)(anySet ? 0 : 1);
}

// @ 0x00ce87c0
u8 __fastcall FUN_00ce87c0(void* self, void* /*edx*/, void* arg)
{
  char* p = (char*)self;
  char* param2 = (char*)arg;
  FUN_00b7d390(*(void**)(p + 0x68), 0);

  u32 vec[3];
  vec[0] = 0; vec[1] = 0; vec[2] = 0;
  char* tc = (char*)SP_GetGameTerrainCursor();
  ((void(__thiscall*)(void*, void*, u32))(*(void***)tc)[0x60 / 4])(tc, vec, 0x137e8e0);
  char* beg = (char*)vec[0];
  char* end = (char*)vec[1];
  if (beg == end) {
    FUN_00ad92d0(vec, 0);
    return 0;
  }
  p[0x11c] = (char)param2;
  s32 counts[6];
  for (int k = 0; k < 6; k++) counts[k] = 0;
  s32 last = 0;
  for (char* it = beg; it != end; it += 4) {
    char* sp = *(char**)it;
    char* noun = 0;
    if (sp != 0) {
      noun = (char*)((void*(__thiscall*)(void*, u32))(*(void***)sp)[0xb8 / 4])(sp, 0x137e8e0);
    }
    u8 c = CanTargetCity(noun, 0, *(void**)(p + 0x11c));
    if (c != 0) {
      counts[*(s32*)(noun + 0xb20)]++;
    }
    last = ((s32(__thiscall*)(void*))(*(void***)noun)[0x4c / 4])(noun);
  }
  void* nm = SP::NounManager();
  char* city = (char*)FUN_00b25f40(nm, 0, (u32)last);
  u8 anySet = 1;

  if (counts[2] != 0) {
    s32 id = ((s32(__thiscall*)(void*))(*(void***)param2)[0x4c / 4])(param2);
    if (id != -1 && last != id) {
      u32 strbuf[3];
      strbuf[0] = 0x01667bac;
      strbuf[1] = 0x01667bac;
      strbuf[2] = 0x01667bae;
      float price = (float)FUN_00bf06d0(city, 0, param2);
      SP::cString cs(0xbeb528cb, 0x6a56b8f, (const wchar_t*)0x01477de0);
      const wchar_t* txt = cs.c_str();
      const wchar_t* txtEnd = txt;
      while (*txtEnd) txtEnd++;
      WStrAppend(strbuf, 0, txt, txtEnd);
      wchar_t out[0x40];
      out[0] = 0;
      u32 fmtArg = 0;
      SetMoneyString((double)price, out, 0x40, (int)g_13ec5a0, (int)&fmtArg);
      u32 fmtd[3];
      fmtd[0] = 0x01667bac;
      fmtd[1] = 0x01667bac;
      fmtd[2] = 0x01667bae;
      WStrSprintf(fmtd, (const void*)0x01477dd0, out);
      WStrAppend(strbuf, 0, (const void*)fmtd[0], (const void*)fmtd[1]);

      FUN_00b7d2e0(*(void**)(p + 0x68), 0, (short*)strbuf[0], 0x51b40a4, 0);
      SP::cGameNounManager* nm2 = SP::NounManager();
      SP::cCivilization* civ = nm2->GetPlayerCivilization();
      float money = (float)FUN_00bef6d0(civ, 0);
      if (money < price) {
        u32 rgb[3]; rgb[0] = *(u32*)0x01485720; rgb[1] = 0; rgb[2] = 0;
        FUN_00b7c890(*(void**)(p + 0x68), 0, 0x51b40a4, (u32)FUN_00458a40(rgb));
      }
      anySet = 0;
    }
  }

  for (char* it = beg; it != end; it += 4) {
    char* sp = *(char**)it;
    if (sp != 0) {
      ((void(__thiscall*)(void*))(*(void***)sp)[0xc0 / 4])(sp);
    }
  }
  FUN_00ad92d0(vec, 0);
  return (u8)(anySet ? 0 : 1);
}

// @ 0x00ce8ab0
s32 __fastcall FUN_00ce8ab0(void* self, void* /*edx*/, void* a, s32 b)
{
  char* p = (char*)self;
  char* param2 = (char*)a;

  if (p[0x135] != 0) return 0;

  if (param2 != 0) {
    ((void(__thiscall*)(void*, u32))(*(void***)param2)[0xc / 4])(param2, 0x01186577);
  }

  if (b == 6) {
    char* veh = 0;
    if (param2 != 0) {
      veh = (char*)((void*(__thiscall*)(void*, u32))(*(void***)param2)[0xc / 4])(param2, 0x1007ae63);
    }
    void* planet = FUN_01021260();
    if (veh != 0) {
      void* v = (void*)((void*(__thiscall*)(void*))(*(void***)(veh + 0x34))[0x98 / 4])(veh + 0x34);
      u8 scanned = ((u8(__cdecl*)(void* self,void* a))FUN_00c73f10)(planet, v);
      if (scanned == 0) {
        void* ctx = ((void*(__cdecl*)(void* self))FUN_00ce6950)((char*)planet + 0x13c);
        void* nm = SP::NounManager();
        void* ts = ((void*(__cdecl*)(void* self))FUN_00f67d90)(nm);
        void* r = ((void*(__cdecl*)(void* self,void* a))FUN_00ba4e60)((char*)ts + 0x11c0, ctx);
        void* v2 = (void*)((void*(__thiscall*)(void*))(*(void***)(veh + 0x34))[0x98 / 4])(veh + 0x34);
        u8* slot = (u8*)((void*(__cdecl*)(void* self,void* a))FUN_00ba4520)((char*)r + 0x20, v2);
        *slot = 1;
        void* x = FUN_00ba57a0(veh, 1);
        ((void*(__cdecl*)(void* self))FUN_00e30d20)(((void*(__cdecl*)(void*))FUN_00b3d4f0)(x));
      }
      s32 id = ((s32(__thiscall*)(void*))(*(void***)veh)[0x4c / 4])(veh);
      void* planet2 = FUN_01021260();
      ((u8(__cdecl*)(void* self,void* a))FUN_00c74550)(planet2, &id);
    }
    u32 vec[3];
    vec[0] = 0; vec[1] = 0; vec[2] = 0;
    char* tc = (char*)SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, void*))(*(void***)tc)[0x5c / 4])(tc, vec);
    ((void(__thiscall*)(void*))FUN_00b7d390)(*(void**)(p + 0x5c));
    p[0x110] = (char)veh;
    p[0x10c] = (char)veh;
    if (vec[0] != vec[1]) {
      FUN_00ce8370(p, 0, param2);
    }
    FUN_00ce8160(p, 0);
    void* gui = SP::GonzagoSystem();
    u8 c = ((u8(__cdecl*)(void* self))FUN_00b5c980)(gui);
    if (c != 0) {
      ((void(__thiscall*)(void*, u32, u32, const void*))FUN_006b5770)(
          vec, 0, 0, 0);
      ((void(__cdecl*)(void* self,void* str))FUN_00b7d2e0)(*(void**)(p + 0x5c), (void*)0x01477ad0);
    }
    void* veh2 = *(void**)(p + 0x10c);
    s32 r2 = veh2 ? ((s32(__thiscall*)(void*))(*(void***)veh2)[0x84 / 4])(veh2) : 0;
    if (r2 != 0) r2 += 0x120;
    ((void(__cdecl*)(void* self,void* a,int))FUN_00b7cc60)(*(void**)(p + 0x5c), (void*)r2, 1);
    ((void(__cdecl*)(void* self))FUN_00ad92d0)(vec);
  } else if (b == 0xb) {
    if (param2 != 0) {
      char* obj = (char*)((void*(__thiscall*)(void*, u32))(*(void***)param2)[0xc / 4])(param2, 0x403df5f);
      if (obj != 0 && FUN_00ce87c0(p, 0, obj) != 0) {
        ((void(__cdecl*)(void* self,void* a,int))FUN_00b7cc60)(*(void**)(p + 0x68), obj + 0x34, 1);
        return 0;
      }
    }
    void* audio = EA::Audio::GetSystemAT();
    void* s = 0;
    if (audio != 0) {
      s = (void*)((void*(__thiscall*)(void*))(*(void***)audio)[0x20 / 4])(audio);
    }
    FUN_00435ed0(audio, s, 0x594303b7);
    return 1;
  }
  return 0;
}
