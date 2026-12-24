// src/game/SPGonzago/SPMissionUseTool.cpp -- migrated from slice(s) s00c62880 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionUseTool.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPMission.h"
namespace EA { namespace ResourceMan { class Key; } }

// ---- items of slice s00c62880 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** Vt(void* p){ return *(void***)p; }
struct MissionBase {
  void BaseCtor();       // 0xc48e90 cGenericPressureEvent ctor
  void BaseDtor();       // 0xc47680 cSPMission dtor
  bool Init();           // 0xc4ad50
  bool IsActive();       // 0xc44c80
  void GetText(int key, void* out);   // 0xc487d0
  void TriggerUIUpdate();             // 0xc47d80
  void FUN_00c472e0();               // 0xc472e0
  void FUN_00c471c0();               // 0xc471c0
  void SetSerializer();              // 0xc2e4e0
};
struct MissionUseTool {
  uint8_t pad00[0x1f4];
  void* mTargetBegin;              // +0x1f4
  void* mTargetEnd;                // +0x1f8
  void* mTargetCap;                // +0x1fc
  uint8_t pad200[8];
  uint8_t* mBytesBegin;            // +0x208
  uint8_t* mBytesEnd;              // +0x20c
  uint8_t* mBytesCap;              // +0x210
};
struct Key12 { uint32_t mKey; uint32_t mPad1; uint32_t mPad2; };
struct KeyVec { Key12* mBegin; Key12* mEnd; Key12* mCap; };
struct ByteVec { uint8_t* mBegin; uint8_t* mEnd; uint8_t* mCap; };
struct PropListResult {
  void* mBegin;                    // +0x00
  uint8_t pad04[4];
  int mCount;                      // +0x08
  uint8_t pad0c[4];
  uint16_t mFlags;                 // +0x10
  uint16_t mInlineCount;           // +0x12
};
struct PickOpts {
  int mField00;                    // +0x00
  int mField04;                    // +0x04
  int mField08;                    // +0x08
  int mField0c;                    // +0x0c
  int mField10;                    // +0x10
  int mField14;                    // +0x14
  uint8_t mFlag18;                 // +0x18
  uint8_t mFlag19;                 // +0x19
  uint8_t mFlag1a;                 // +0x1a
  uint8_t mFlag1b;                 // +0x1b
  int mField1c;                    // +0x1c
  int mField20;                    // +0x20
  int mField24;                    // +0x24
  int mField28;                    // +0x28
  void* mPtr2c;                    // +0x2c
  int mField30;                    // +0x30
  int mField34;                    // +0x34
  int mField38;                    // +0x38
  int mField3c;                    // +0x3c
  void* mPtr40;                    // +0x40
  int mField44;                    // +0x44
  int mField48;                    // +0x48
};
static inline void FreeWStringPtr(void* p) {
  if (p && *(int*)((char*)p - 4) != 0)
    ((void(__cdecl*)(void*))0x00f47380)(p);
}
// ---- items of slice s00c62880 end

// ---- port of 0x00c62a80 (verbatim from slice s00c62880) -------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct KeyVector {                                                       // defined in SPGonzago/SPStarManager.cpp
    void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value);  // 0x004e3e10
};
namespace port_00c62a80 {
struct Key {
    unsigned mnInstance;
    unsigned mnType;
    unsigned mnGroup;
    Key(unsigned nInstance, unsigned nType = 0, unsigned nGroup = 0) : mnInstance(nInstance), mnType(nType), mnGroup(nGroup) {}
};
struct KeyVector {
    int  mnData00;
    Key* mpEnd;                         // +0x04
    Key* mpCapacity;                    // +0x08
    void push_back(const Key& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) Key(value);
        else
            DoInsertValue(mpEnd, value);
    }
    __declspec(noalias) void DoInsertValue(Key* position, const Key& value)             // 0x004e3e10
    {
        ((::KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)position, (const EA::ResourceMan::Key&)value);
    }
};
struct Property {
    const void*    mpData;
    int            mnData04;
    int            mnCount;             // +0x08
    int            mnData0c;
    unsigned short mnFlags;             // +0x10
    unsigned short mnType;              // +0x12
    bool IsArray() const { return (mnFlags & 0x30) != 0; }
    const void* GetData() const { return IsArray() ? mpData : (mnType ? this : 0); }
    int GetCount() const { return IsArray() ? mnCount : (mnType ? 1 : 0); }
};
struct PropertyList {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual Property* GetProperty(unsigned nId) = 0;                // +0x28
};
struct MissionUseTool {
    char          mPad00[0x180];
    PropertyList* mpSettings;           // +0x180
    char          mPad184[0x70];
    KeyVector     mItems;               // +0x1f4
};
}  // namespace port_00c62a80

// @ 0x00c62a80
void __fastcall M_InitUseTool(void* self, int _e)
{
    port_00c62a80::MissionUseTool* const pThis = (port_00c62a80::MissionUseTool*)self;
    port_00c62a80::Property* const pProperty = pThis->mpSettings->GetProperty(0xc924ebff);
    const port_00c62a80::Key* pKeys = (const port_00c62a80::Key*)pProperty->GetData();
    const int nCount = pProperty->GetCount();
    for (int i = 0; i < nCount; ++i) {
        const unsigned nInstance = pKeys[i].mnInstance;
        pThis->mItems.push_back(port_00c62a80::Key(nInstance));
    }
}

// @ 0x00c62b30
bool __fastcall M_C62b30(void* self, int _e)
{
  if (!((MissionBase*)self)->Init()) return false;

  ((void(__thiscall*)(void*))Vt(self)[0x16c/4])(self);
  ((void(__thiscall*)(void*))0x00c62a80)(self);

  MissionUseTool* u = (MissionUseTool*)self;
  int count = (int)((char*)u->mTargetEnd - (char*)u->mTargetBegin) / 0xc;
  ByteVec* bv = (ByteVec*)&u->mBytesBegin;
  for (int i = 0; i < count; i++) {
    uint8_t zero = 0;
    if (bv->mEnd < bv->mCap) {
      *bv->mEnd = zero;
      bv->mEnd++;
    } else {
      ((void(__thiscall*)(ByteVec*, uint8_t*, const uint8_t*))0x00426730)(bv, bv->mEnd, &zero);
    }
  }

  void* target = ((void*(__thiscall*)(void*))0x00970b30)(self);
  if (!target) {
    PickOpts opts = {};
    opts.mField04 = 0x3f;
    opts.mField08 = 0x3f;
    opts.mField0c = 0x38;
    opts.mField10 = 0x0f;
    opts.mField14 = 0x0f;
    opts.mFlag18 = 0;
    opts.mFlag19 = 0;
    opts.mFlag1a = 0;
    opts.mFlag1b = 1;
    opts.mField24 = 7;
    opts.mField28 = 3;

    void* picked = ((void*(__thiscall*)(void*, void*))0x00c47e20)(self, &opts);
    if (!picked) {
      FreeWStringPtr(opts.mPtr2c);
      FreeWStringPtr(opts.mPtr40);
      return false;
    }
    ((void(__thiscall*)(void*, void*))0x00c47180)(self, picked);
    FreeWStringPtr(opts.mPtr2c);
    FreeWStringPtr(opts.mPtr40);
  }

  ((void(__thiscall*)(void*))0x00c4a0c0)(self);
  ((void(__thiscall*)(void*))Vt(self)[0x170/4])(self);
  return true;
}
