// src/game/SPGonzago/SPCityCivGameMenus.cpp -- migrated from slice(s) s00b7cc60, s00ce8160 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityCivGameMenus.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cString.h"
#include "SP/cGameNounManager.h"
#include "SP/cCity.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/ButtonVec.h"
#include "SP/cTerrainEditor.h"
#include "eastl/string.h"
namespace ba5650 { struct TelemetrySource; }
unsigned int ColorRGBToU32(float const *);
namespace SP { void* VignetteManager(); }  // 0x00b3d4f0
void operator delete[](void*);  // 0x00f47380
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
extern "C" void* __cdecl SP_GetGameTerrainCursor() throw(...);             // 0x00b30d70
void __fastcall FUN_00b7d390(int* self);                             // 0x00b7d390
// Classes as the files that define these methods spell them.
struct cCity_s00bd_9bf0 { void* GetCivilization(); };                 // 0x00bd9bf0
struct cCity_s00bd_a190 {
    bool HasTradePartnerCiv(int id);                                  // 0x00bdb200
    cCity_s00bd_a190* FindTradePartnerCity(int id);                   // 0x00bdb280
};
namespace SP { struct cCivilization_s00be_eb70 { float GetMoney(); }; }  // 0x00bef6d0
struct VehicleFields;
struct CStub {
    int FUN_00bf01f0(int a, unsigned char b);                         // 0x00bf01f0 count_specialty_cities
    float FUN_00bf06d0(int a);                                        // 0x00bf06d0 city_music_index
    unsigned char CanTargetCity(VehicleFields* target);               // 0x00c9fe40
};
struct PlanetCls {
    char IsSpeciesScanned(void* key);                                 // 0x00c73f10
    char FUN_00c74550(unsigned int* id);                              // 0x00c74550
};
struct cCity_s00ca_75e0;
namespace Simulator { struct cVehicle_s00ca_75e0 { bool FUN_00ca8340(cCity_s00ca_75e0* city); }; }  // 0x00ca8340
struct cCity_s00fa_0e00 { int* GetLocation(); };                      // 0x00fa0e00
struct ObjVec_s00ad_92d0 { void Destroy(); };                         // 0x00ad92d0
struct C_00b5c980 { bool Get(); };                                    // 0x00b5c980
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };         // 0x00ce6950
void* __fastcall FUN_00ba4e60(void* self, void* edx, void* a);       // 0x00ba4e60
void* __fastcall FUN_00ba4520(void* self, void* edx, void* a);       // 0x00ba4520
struct WStr_s0042_92a0 { WStr_s0042_92a0* Append(const unsigned short* begin, const unsigned short* end); };  // 0x00429580
u8    __fastcall FUN_00bf19c0(void* self, void* edx, void* a);     // 0x00bf19c0
extern "C" u8    __fastcall FUN_00bd7f30_00bd7e20(void* self) throw(...);              // 0x00bd7e20
namespace SP { void* GetActivePlanet(); }                        // 0x01021260 GetActivePlanet
void* __fastcall FUN_00e30d20(void* self, void* edx, void* a);              // 0x00e30d20
namespace ba5650 { void* SetBeingPlaced(TelemetrySource* veh, int a); }  // 0x00ba57a0
extern "C" void* __cdecl GetSystemAT() throw(...);                        // 0x00a206f0 EA::Audio::GetSystemAT
void* __cdecl FUN_006b55c0(void* self, u32 a, u32 b); // cString::GetText / IsMaxValue
extern "C" wchar_t g_13ec5a0[] = L"%-F%-p";   // 0x013ec5a0 L"%-F%-p"
extern "C" void SetMoneyString_008822e0(double v, void* buf, int n, int a, int b) throw(...);   // 0x008822e0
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
extern wchar_t gEmptyString16[];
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
  ButtonVec* buttons = (ButtonVec*)*(void**)(p + 0x5c);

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
  void* cityCiv = ((cCity_s00bd_9bf0*)veh)->GetCivilization();
  u8 b = FUN_00bf19c0(civ, 0, cityCiv);
  if (b != 0) {
    FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)s4.c_str(), 0x51b4174, 0);
  }

  u8 c1 = ((cCity_s00bd_a190*)veh)->HasTradePartnerCiv(empire);
  bool tryGive = true;
  bool setColor = true;
  if (c1 == 0 || *(s32*)(veh + 0x75c) != empire) {
    u8 c2 = ((SP::cCity*)veh)->ReadyToBuy(empire);
    if (c2 == 0) {
      tryGive = false;
      u8 c3 = ((cCity_s00bd_a190*)veh)->HasTradePartnerCiv(empire);
      if (c3 != 0) {
        setColor = false;
      } else {
        SP::cGameNounManager* nm3 = SP::NounManager();
        SP::cCivilization* civ2 = nm3->GetPlayerCivilization();
        s32 n = ((CStub*)civ2)->FUN_00bf01f0(2, 0);
        if (n < 1) {
          setColor = false;
        } else {
          FUN_00b7d2e0(*(void**)(p + 0x5c), 0, (short*)s1.c_str(), 0x37e95bb, 0);
        }
      }
    }
  }
  if (tryGive) {
    u8 c4 = ((SP::cCity*)veh)->ReadyToBuy(empire);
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
    u32 col = (u32)ColorRGBToU32((const float *)rgb);
    buttons->SetItemTextColor(0x37e95bb, col);
  }
          }

// @ 0x00ce8370
u8 __fastcall FUN_00ce8370(void* self, void* /*edx*/, void* arg)
{
  char* p = (char*)self;
  char* param2 = (char*)arg;
  ButtonVec* buttons = (ButtonVec*)*(void**)(p + 0x5c);

  u32 vec[3];
  vec[0] = 0; vec[1] = 0; vec[2] = 0;
  char* tc = (char*)SP_GetGameTerrainCursor();
  ((void(__thiscall*)(void*, void*, u32))(*(void***)tc)[0x60 / 4])(tc, vec, 0x137e8e0);
  char* beg = (char*)vec[0];
  char* end = (char*)vec[1];
  if (beg == end) {
    ((ObjVec_s00ad_92d0*)vec)->Destroy();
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
    u8 ok = ((Simulator::cVehicle_s00ca_75e0*)noun)->FUN_00ca8340((cCity_s00ca_75e0*)pid);
    if (ok != 0) {
      bool counted = true;
      if (*(s32*)(noun + 0xb1c) == 1) {
        char* v2 = *(char**)(p + 0x10c);
        s32 cid = ((s32(__thiscall*)(void*))(*(void***)v2)[0x84 / 4])(v2);
        float* pos = (float*)((cCity_s00fa_0e00*)cid)->GetLocation();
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
      buttons->SetItemTextColor(0x37e95b9, ColorRGBToU32((const float *)rgb));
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
      buttons->SetItemTextColor(0x37e95ba, ColorRGBToU32((const float *)rgb));
    } else {
      u8 c = FUN_00bd7f30_00bd7e20(city);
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
      buttons->SetItemTextColor(0x37e95bc, ColorRGBToU32((const float *)rgb));
    } else {
      cCity_s00bd_a190* r = ((cCity_s00bd_a190*)city)->FindTradePartnerCity(best);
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
  ((ObjVec_s00ad_92d0*)vec)->Destroy();
  return (u8)(anySet ? 0 : 1);
}

// @ 0x00ce87c0
u8 __fastcall FUN_00ce87c0(void* self, void* /*edx*/, void* arg)
{
  char* p = (char*)self;
  char* param2 = (char*)arg;
  ButtonVec* buttons = (ButtonVec*)*(void**)(p + 0x68);
  FUN_00b7d390(*(int**)(p + 0x68));

  u32 vec[3];
  vec[0] = 0; vec[1] = 0; vec[2] = 0;
  char* tc = (char*)SP_GetGameTerrainCursor();
  ((void(__thiscall*)(void*, void*, u32))(*(void***)tc)[0x60 / 4])(tc, vec, 0x137e8e0);
  char* beg = (char*)vec[0];
  char* end = (char*)vec[1];
  if (beg == end) {
    ((ObjVec_s00ad_92d0*)vec)->Destroy();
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
    u8 c = ((CStub*)noun)->CanTargetCity(*(VehicleFields**)(p + 0x11c));
    if (c != 0) {
      counts[*(s32*)(noun + 0xb20)]++;
    }
    last = ((s32(__thiscall*)(void*))(*(void***)noun)[0x4c / 4])(noun);
  }
  void* nm = SP::NounManager();
  char* city = (char*)((SP::cGameNounManager*)nm)->GetCivilizationById((u32)last);
  u8 anySet = 1;

  if (counts[2] != 0) {
    s32 id = ((s32(__thiscall*)(void*))(*(void***)param2)[0x4c / 4])(param2);
    if (id != -1 && last != id) {
      u32 strbuf[3];
      strbuf[0] = 0x01667bac;
      strbuf[1] = 0x01667bac;
      strbuf[2] = 0x01667bae;
      float price = (float)((CStub*)city)->FUN_00bf06d0((int)param2);
      SP::cString cs(0xbeb528cb, 0x6a56b8f, (const wchar_t*)0x01477de0);
      const wchar_t* txt = cs.c_str();
      const wchar_t* txtEnd = txt;
      while (*txtEnd) txtEnd++;
      ((WStr_s0042_92a0*)strbuf)->Append((const unsigned short*)txt, (const unsigned short*)txtEnd);
      wchar_t out[0x40];
      out[0] = 0;
      u32 fmtArg = 0;
      SetMoneyString_008822e0((double)price, out, 0x40, (int)g_13ec5a0, (int)&fmtArg);
      u32 fmtd[3];
      fmtd[0] = 0x01667bac;
      fmtd[1] = 0x01667bac;
      fmtd[2] = 0x01667bae;
      eastl::basic_string<wchar_t, eastl::allocator>* fmtdStr =
          (eastl::basic_string<wchar_t, eastl::allocator>*)fmtd;
      fmtdStr->sprintf((const wchar_t*)0x01477dd0, out);
      ((WStr_s0042_92a0*)strbuf)->Append((const unsigned short*)fmtd[0], (const unsigned short*)fmtd[1]);

      FUN_00b7d2e0(*(void**)(p + 0x68), 0, (short*)strbuf[0], 0x51b40a4, 0);
      SP::cGameNounManager* nm2 = SP::NounManager();
      SP::cCivilization* civ = nm2->GetPlayerCivilization();
      float money = (float)((SP::cCivilization_s00be_eb70*)civ)->GetMoney();
      if (money < price) {
        u32 rgb[3]; rgb[0] = *(u32*)0x01485720; rgb[1] = 0; rgb[2] = 0;
        buttons->SetItemTextColor(0x51b40a4, ColorRGBToU32((const float *)rgb));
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
  ((ObjVec_s00ad_92d0*)vec)->Destroy();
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
    void* planet = SP::GetActivePlanet();
    if (veh != 0) {
      void* v = (void*)((void*(__thiscall*)(void*))(*(void***)(veh + 0x34))[0x98 / 4])(veh + 0x34);
      u8 scanned = ((PlanetCls*)planet)->IsSpeciesScanned(v);
      if (scanned == 0) {
        void* ctx = ((cStarRecordRef_s00ce_6950*)((char*)planet + 0x13c))->GetCommContext();
        SP::cTerrainEditor* nm = (SP::cTerrainEditor*)SP::NounManager();
        SP::cTerrainSphere* ts = nm->GetCurrentTerrainSphere();
        void* r = ((void*(__cdecl*)(void* self,void* a))FUN_00ba4e60)((char*)ts + 0x11c0, ctx);
        void* v2 = (void*)((void*(__thiscall*)(void*))(*(void***)(veh + 0x34))[0x98 / 4])(veh + 0x34);
        u8* slot = (u8*)((void*(__cdecl*)(void* self,void* a))FUN_00ba4520)((char*)r + 0x20, v2);
        *slot = 1;
        void* x = ba5650::SetBeingPlaced((ba5650::TelemetrySource *)veh, 1);
        ((void*(__cdecl*)(void* self))FUN_00e30d20)(((void*(__cdecl*)(void*))SP::VignetteManager)(x));
      }
      s32 id = ((s32(__thiscall*)(void*))(*(void***)veh)[0x4c / 4])(veh);
      void* planet2 = SP::GetActivePlanet();
      ((PlanetCls*)planet2)->FUN_00c74550((unsigned int*)&id);
    }
    u32 vec[3];
    vec[0] = 0; vec[1] = 0; vec[2] = 0;
    char* tc = (char*)SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, void*))(*(void***)tc)[0x5c / 4])(tc, vec);
    FUN_00b7d390(*(int**)(p + 0x5c));
    p[0x110] = (char)veh;
    p[0x10c] = (char)veh;
    if (vec[0] != vec[1]) {
      FUN_00ce8370(p, 0, param2);
    }
    FUN_00ce8160(p, 0);
    void* gui = SP::GonzagoSystem();
    u8 c = ((C_00b5c980*)gui)->Get();
    if (c != 0) {
      ((SP::cString*)vec)->SP::cString::cString(0u, 0u, (const wchar_t*)0);
      ((void(__cdecl*)(void* self,void* str))FUN_00b7d2e0)(*(void**)(p + 0x5c), (void*)0x01477ad0);
    }
    void* veh2 = *(void**)(p + 0x10c);
    s32 r2 = veh2 ? ((s32(__thiscall*)(void*))(*(void***)veh2)[0x84 / 4])(veh2) : 0;
    if (r2 != 0) r2 += 0x120;
    ((void(__cdecl*)(void* self,void* a,int))FUN_00b7cc60)(*(void**)(p + 0x5c), (void*)r2, 1);
    ((ObjVec_s00ad_92d0*)vec)->Destroy();
  } else if (b == 0xb) {
    if (param2 != 0) {
      char* obj = (char*)((void*(__thiscall*)(void*, u32))(*(void***)param2)[0xc / 4])(param2, 0x403df5f);
      if (obj != 0 && FUN_00ce87c0(p, 0, obj) != 0) {
        ((void(__cdecl*)(void* self,void* a,int))FUN_00b7cc60)(*(void**)(p + 0x68), obj + 0x34, 1);
        return 0;
      }
    }
    void* audio = GetSystemAT();
    void* s = 0;
    if (audio != 0) {
      s = (void*)((void*(__thiscall*)(void*))(*(void***)audio)[0x20 / 4])(audio);
    }
    RecordEvent2(0x594303b7u, (u32)s);
    return 1;
  }
  return 0;
}
