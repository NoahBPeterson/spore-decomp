// src/game/SPGonzago/SPMissionWar.cpp -- migrated from slice(s) s00c62880 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionWar.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPMission.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
int GetUniverseContext();                           // 0x01021080
namespace SP { void* GetActivePlanet(); }
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
void NoOp();  // 0x00c2e4e0
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
};

// ---- items of slice s00c62880 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** Vt(void* p){ return *(void***)p; }
struct MissionBase {
  void BaseCtor();       // 0xc48e90 cGenericPressureEvent ctor
  void BaseDtor();       // 0xc47680 cSPMission dtor
  bool Init();           // 0xc4ad50
  void SetSerializer() { NoOp(); }   // 0xc2e4e0
};
struct WString12 { void* mBegin; void* mEnd; void* mCap; };
struct MissionWar {
  uint8_t pad00[0x78];
  uint32_t mKey78;                 // +0x78
  uint8_t pad7c[0x14];
  void* mEmpire90;                 // +0x90
  uint8_t pad94[0xb8];
  WString12 mCachedText;           // +0x14c
  uint8_t pad158[0x98];
  int mState;                      // +0x1f0
  int mProgress;                   // +0x1f4
  int mProgressMax;                // +0x1f8
  uint8_t mFlag;                   // +0x1fc
  uint8_t pad1fd[0x13];
};
struct TextOpts {
  int mField00;                    // +0x00
  int mField04;                    // +0x04
  int mField08;                    // +0x08
  int mField0c;                    // +0x0c
  int mField10;                    // +0x10
  int mField14;                    // +0x14
  int mField18;                    // +0x18
  int mField1c;                    // +0x1c
  int mField20;                    // +0x20
  int mField24;                    // +0x24
  int mField28;                    // +0x28
  int mField2c;                    // +0x2c
  int mField30;                    // +0x30
  int mField34;                    // +0x34
  int mField38;                    // +0x38
  int mField3c;                    // +0x3c
  int mField40;                    // +0x40
};
// ---- items of slice s00c62880 end

// @ 0x00c62ed0
void __fastcall M_GetUIMedium(void* self, int _e, void* out)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission* mission = (SP::cSPMission*)self;
  if (!((SP::cSPMission*)self)->IsActive()) return;
  switch (w->mState) {
    case 0: mission->SP::cSPMission::GetText(0xd79a86a8, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 1: mission->SP::cSPMission::GetText(0x81128ae1, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 2: mission->SP::cSPMission::GetText(0xbb0eec72, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 3: mission->SP::cSPMission::GetText(0xa6f2b74a, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
  }
}

// @ 0x00c62f60
void __fastcall M_GetUILong(void* self, int _e, void* out)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission* mission = (SP::cSPMission*)self;
  if (!((SP::cSPMission*)self)->IsActive()) return;
  switch (w->mState) {
    case 0: mission->SP::cSPMission::GetText(0x247d8d51, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 1: mission->SP::cSPMission::GetText(0xba93258e, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 2: mission->SP::cSPMission::GetText(0xd22abb35, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 3: mission->SP::cSPMission::GetText(0x1ec90679, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
  }
}

// @ 0x00c62ff0
float __fastcall M_C62ff0(void* self, int _e, int a, void* b)
{
  MissionWar* w = (MissionWar*)self;

  float score = ((float(__stdcall*)(int, void*))0x00c44d00)(a, b);
  if (!(score > 0.0f)) return score;

  void* obj = ((void*(__thiscall*)(void*))0x00b8de30)((void*)a);
  void* avatar = ((void*(__thiscall*)(void*))0x00b1fdb0)(obj);
  void* starMgr = ((void*(__cdecl*)())0x00b3d2a0)();
  void* empire = ((void*(__thiscall*)(void*, void*))0x00ba9370)(starMgr, avatar);

  if (!empire || empire == w->mEmpire90 || empire == ((void*(__cdecl*)())0x01021300)())
    return 0.0f;

  void* relMgr = ((void*(__cdecl*)())0x00b3d2c0)();
  void* owner = ((void*(__thiscall*)(void*))0x00c451e0)(self);
  float rel = ((float(__thiscall*)(void*, int, int, int))0x00d00a10)(
      relMgr, *(int*)((char*)empire + 0x84), *(int*)((char*)owner + 0x84), 0);
  if (rel > 0.0f) return 0.0f;

  if (w->mKey78 == 0xb19b8de3 &&
      ((int(__thiscall*)(void*))0x00c317a0)(empire) > 0)
    return 0.0f;

  obj = ((void*(__thiscall*)(void*))0x00b8de30)((void*)a);
  void* cities = ((void*(__thiscall*)(void*))0x00bba790)(obj);
  int count = 0;
  for (void** p = *(void***)cities; p != *(void***)((char*)cities + 4); p++) {
    if (((char(__cdecl*)(void*, void*, int))0x00c70150)(*p, empire, 0))
      count++;
  }
  if (count > 1) return 0.0f;

  if (w->mFlag) {
    void* global = ((void*(__cdecl*)())0x00b3d430)();
    char flag = ((char(__thiscall*)(void*, void*))0x00bbe5c0)(global, (void*)a);
    int result = 0;
    if (flag) {
      int home = ((int(__thiscall*)(void*))0x00c31730)(empire);
      if (home != a) result = 1;
    }
    return (float)result;
  }
  return 1.0f;
}

// @ 0x00c63130
void __fastcall M_FailureCityDestroyed(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission_s00c4_6ab0* base = (SP::cSPMission_s00c4_6ab0*)self;
  if (w->mState != 0) return;
  (*(void(__thiscall*)(void*))((*(void***)self)[0x70/4]))(self);
  if (w->mState != 2) {
    w->mState = 2;
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
  }
  base->FUN_00c472e0();
  base->FUN_00c471c0();
}

// @ 0x00c63170
void __fastcall M_OnTimerExpire(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission_s00c4_6ab0* base = (SP::cSPMission_s00c4_6ab0*)self;
  if (w->mState != 0) return;
  (*(void(__thiscall*)(void*))((*(void***)self)[0x70/4]))(self);
  if (w->mState != 3) {
    w->mState = 3;
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
  }
  base->FUN_00c472e0();
  base->FUN_00c471c0();
}

// @ 0x00c631b0
void __fastcall M_ReturnForRewards(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission_s00c4_6ab0* base = (SP::cSPMission_s00c4_6ab0*)self;
  if (w->mState != 0) return;
  (*(void(__thiscall*)(void*))((*(void***)self)[0x6c/4]))(self);
  if (w->mState != 1) {
    w->mState = 1;
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
  }
  base->FUN_00c472e0();
  base->FUN_00c471c0();
}

// @ 0x00c631f0
int __fastcall M_C631f0(void* self, int _e, int a)
{
  MissionWar* w = (MissionWar*)self;

  int result = ((int(__thiscall*)(void*, int))0x00c478b0)(self, a);
  if (result != 3) return result;
  if (w->mState != 0) return result;
  if (((void*(__cdecl*)())0x01021080)() != 0) return result;

  void* target = ((void*(__thiscall*)(void*))0x00970b30)(self);
  if (((void*(__cdecl*)())0x01021260)() != target) return result;

  if (w->mFlag) {
    int count = ((int(__thiscall*)(void*))0x00c710c0)(target);
    char any = 0;
    for (int i = 0; i < count; i++) {
      void* city = ((void*(__thiscall*)(void*, int))0x00c71030)(target, i);
      void** begin = *(void***)((char*)city + 0x3c);
      void** end = *(void***)((char*)city + 0x40);
      for (void** p = begin; p != end; p++) {
        if (((int(__thiscall*)(void*))0x00ff0760)(*p) > 0)
          any = 1;
      }
    }
    if (!any) ((void(__thiscall*)(void*))0x00c631b0)(self);
    return count;
  }

  void* empire = ((void*(__thiscall*)(void*))0x00c452a0)(self);
  void* target2 = ((void*(__thiscall*)(void*))0x00970b30)(self);
  char ok = ((char(__thiscall*)(void*, void*, int))0x00c70b20)(target2, empire, 0);
  if (!ok) ((void(__thiscall*)(void*))0x00c631b0)(self);
  return result;
}

// @ 0x00c63330
void __fastcall M_C63330(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission_s00c4_6ab0* base = (SP::cSPMission_s00c4_6ab0*)self;
  ((MissionBase*)self)->SetSerializer();  // 0xc2e4e0
  if (w->mState != 0) return;
  (*(void(__thiscall*)(void*))((*(void***)self)[0x6c/4]))(self);
  if (w->mState != 1) {
    w->mState = 1;
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
  }
  base->FUN_00c472e0();
  base->FUN_00c471c0();
}

// The search options PickPlanet takes; the constructor sets the defaults, the destructor frees its two lists.
struct cPlanetPickParams {
    uint32_t mPlanetType;           // +0x00
    uint32_t mPickMode;             // +0x04
    uint32_t mMaxDistance;          // +0x08
    uint32_t mField0c;              // +0x0c
    uint32_t mPickFlags;            // +0x10
    uint32_t mField14[13];          // +0x14
    cPlanetPickParams();  // 0x00ba7bd0
    ~cPlanetPickParams(); // 0x00ba8220
};
struct CPlanet {
    void* FUN_00c71e30();  // 0x00c71e30
    SP::cEmpire* GetEmpire() { return (SP::cEmpire*)FUN_00c71e30(); }
};
struct cSPMissionTarget {
    SP::cPlanetRecord* PickPlanet(cPlanetPickParams* pParams);  // 0x00c47e20
    void SetTargetPlanet(SP::cPlanetRecord* pPlanet)        // 0x00c47180
    { ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)pPlanet); }
    void SetTargetEmpire(SP::cEmpire* pEmpire);             // 0x00c45250
};
#define WAR_SLOTS8(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d(); \
                      virtual void s##n##e(); virtual void s##n##f(); virtual void s##n##g(); virtual void s##n##h();
struct cMissionSlots {
    WAR_SLOTS8(0) WAR_SLOTS8(1) WAR_SLOTS8(2) WAR_SLOTS8(3) WAR_SLOTS8(4)
    WAR_SLOTS8(5) WAR_SLOTS8(6) WAR_SLOTS8(7) WAR_SLOTS8(8)
    virtual void s9a(); virtual void s9b();
    virtual bool CheckTargetValid();                        // +0x128
};
#undef WAR_SLOTS8

// @ 0x00c63380
bool __fastcall M_InitWar(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission* mission = (SP::cSPMission*)self;
  cSPMissionTarget* picker = (cSPMissionTarget*)self;

  if (!((MissionBase*)self)->Init()) return false;

  if (mission->mMissionPropList) {
    const EA::Variant* prop;
    if (mission->mMissionPropList->GetProperty(0x149a5cfc, &prop) && prop->mTypeId == EA::Variant::kTypeBool)
      w->mFlag = *prop->GetBool();
  }

  w->mProgressMax = -1;
  w->mProgress = 0;

  unsigned int type = mission->ReadTargetPlanetType();
  if (type != 0x2ca33bdb) {
    SP::cPlanetRecord* record = (SP::cPlanetRecord*)((SP::cSPMission_s00c4_6ab0*)self)->GetPlanetRecordFromTargetType(type);
    if (record) picker->SetTargetPlanet(record);

    if (!mission->GetTargetPlanet()) {
      cPlanetPickParams params;
      params.mPickMode = 0x20;
      params.mMaxDistance = 0x20;
      if (w->mFlag) params.mPickFlags &= ~1;

      if (!mission->GetOwnerEmpire()) return false;
      SP::cPlanetRecord* picked = picker->PickPlanet(&params);
      if (!picked) return false;
      picker->SetTargetPlanet(picked);
    }
  }

  picker->SetTargetEmpire(((CPlanet*)mission->GetTargetPlanet())->GetEmpire());

  if (!((cMissionSlots*)self)->CheckTargetValid()) return false;
  mission->PickRewards();
  return true;
}

struct MissionText {                                                // eastl::wstring
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    bool empty() const { return mpBegin == mpEnd; }
    MissionText& assign(const wchar_t* pBegin, const wchar_t* pEnd)      // 0x00423650
    {
        ((eastl::basic_string<wchar_t>*)this)->assign(pBegin, pEnd);
        return *this;
    }
    MissionText& operator=(const MissionText& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
struct MissionPlanet;
struct MissionWarDescription {
    char        mPad000[0x14c];
    MissionText mCachedText;                  // +0x14c
    char        mPad15c[0x1f0 - 0x15c];
    int         mState;                       // +0x1f0
    int         mProgress;                    // +0x1f4
    int         mProgressMax;                 // +0x1f8
    bool        mFlag;                        // +0x1fc
    MissionPlanet* GetTargetPlanet() const                   // 0x00970b30
    { return (MissionPlanet*)((const SP::cSPMission*)this)->GetTargetPlanet(); }
    void GetText(unsigned textId, MissionText& text)         // 0x00c487d0
    { ((SP::cSPMission*)this)->SP::cSPMission::GetText(textId, (eastl::basic_string<wchar_t, eastl::allocator>*)&text); }
    void GetUIShortDescription(MissionText& text);           // 0x00c634a0
};

// @ 0x00c634a0
void MissionWarDescription::GetUIShortDescription(MissionText& text)
{
    if (mCachedText.empty()) {
        switch (mState) {
        case 0:
            if (mFlag || GetUniverseContext() != 0 || ::SP::GetActivePlanet() != GetTargetPlanet())
                GetText(0xaad9c0b3, text);
            else
                GetText(0xacf04d34, text);
            break;
        case 1:
            GetText(0x4e1f8fa8, text);
            break;
        case 2:
            GetText(0x119c6317, text);
            break;
        case 3:
            GetText(0xb4dfecf, text);
            break;
        }
        mCachedText = text;
    }
    else
        text = mCachedText;
}

// @ 0x00c63570
void __fastcall M_GetProgressDisplayText(void* self, int _e, void* out)
{
  MissionWar* w = (MissionWar*)self;
  int v = w->mProgressMax;
  if (v >= 0) ((eastl::basic_string<wchar_t>*)out)->sprintf(L"%d/%d", w->mProgress, v);
  else        ((eastl::basic_string<wchar_t>*)out)->sprintf(L"%d/?", w->mProgress);
}

// @ 0x00c635c0
int __fastcall M_GetNumCities(void* self, int _e)
{
  void* empire = ((void*(__thiscall*)(void*))0x00c452a0)(self);
  ((void*(__thiscall*)(void*))0x00970b30)(self);

  if (((void*(__cdecl*)())0x01021080)() == 0) {
    void* target = ((void*(__thiscall*)(void*))0x00970b30)(self);
    if (((void*(__cdecl*)())0x01021260)() == target) {
      void* nm = ((void*(__cdecl*)())0x00b3d300)();
      void* res = ((void*(__thiscall*)(void*, int, int, int, int, int))0x00b21340)(
          nm, 0xcd7d10, 0xd3d420, 0xacdff0, 0xb1e500, 0x18c43e8);
      void** begin = *(void***)((char*)res + 4);
      void** end = *(void***)((char*)res + 8);
      int count = 0;
      int empireId = *(int*)((char*)empire + 0x84);
      for (void** p = begin; p != end; p++) {
        void* city = *p;
        void* owner = ((void*(__thiscall*)(void*))0x00bd9bf0)(city);
        if (owner) {
          owner = ((void*(__thiscall*)(void*))0x00bd9bf0)(city);
          if (((int(__thiscall*)(void*))Vt(owner)[0x4c/4])(owner) == empireId) {
            int a = ((int(__thiscall*)(void*))0x00bd9bb0)(city);
            int b = ((int(__thiscall*)(void*))0x00bd9b70)(city);
            if (a + b > 0) count++;
          }
        }
      }
      return count;
    }
  }

  void* planet = ((void*(__thiscall*)(void*))0x00970b30)(self);
  void* vec = ((void*(__thiscall*)(void*))0x00c71000)(planet);
  void** begin = *(void***)vec;
  void** end = *(void***)((char*)vec + 4);
  if (begin == end) return -1;

  int count = 0;
  int empireId = *(int*)((char*)empire + 0x84);
  for (void** p = begin; p != end; p++) {
    void* city = *p;
    if (((int(__thiscall*)(void*))0x00ff0420)(city) == empireId) {
      void* tv = ((void*(__thiscall*)(void*))0x005c65e0)(city);
      void** tb = *(void***)tv;
      void** te = *(void***)((char*)tv + 4);
      for (void** q = tb; q != te; q++) {
        int a = ((int(__thiscall*)(void*))0x00ff0870)(*q);
        int b = ((int(__thiscall*)(void*))0x00ff0760)(*q);
        if (a + b > 0) count++;
      }
    }
  }
  return count;
}

// @ 0x00c63740
extern "C" const wchar_t g_13f01bc[];   // integer format string
extern "C" const wchar_t g_1459c40[];   // text appended when the count is unknown
struct TagWStr { void append(const wchar_t* s); };                 // 0x005c3d90 eastl::basic_string<wchar_t>::append
struct TagSPObject { bool GetTagString(unsigned key, void* out); }; // 0x00c491c0 SPObject::GetTagString
bool __fastcall M_GetTagString(void* self, int _e, int key, void* out)
{
  MissionWar* w = (MissionWar*)self;
  if (key == (int)0xaae66a73) {
    ((eastl::basic_string<wchar_t>*)out)->sprintf(g_13f01bc, w->mProgress);
    return true;
  }
  if (key == (int)0xc74ba481) {
    int n = M_GetNumCities(self, _e);
    if (n >= 0) {
      ((eastl::basic_string<wchar_t>*)out)->sprintf(g_13f01bc, n);
    } else {
      ((TagWStr*)out)->append(g_1459c40);
    }
    return true;
  }
  return ((TagSPObject*)self)->GetTagString(key, out);
}
