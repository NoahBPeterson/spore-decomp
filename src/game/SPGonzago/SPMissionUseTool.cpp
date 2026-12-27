// src/game/SPGonzago/SPMissionUseTool.cpp -- migrated from slice(s) s00c62880 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionUseTool.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPMission.h"
#include "SPGonzago/SPMissionTypes.h"
#define STANDIN_CSPMISSION_S00C47E20
#include "SPGonzago/StandInCallees.h"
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
namespace mig_s00426430 { struct ByteVector { void DoInsertValue(char *, char const *); }; }

struct il2c_vc0_s00c62b30 {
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
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
};
struct il2c_vc1_s00c62b30 {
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
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91(); virtual void s92();
};
struct C_00c4ad50_s00c62b30 { bool FUN_00c4ad50(); };
struct UseToolThis_s00c62b30 {};
union InitUseToolCast_s00c62b30 {
    void (__fastcall* f)(void*, int);
    void (UseToolThis_s00c62b30::*m)();
};
struct il2c_m1_00c62b30 {
    __forceinline void f_s00c62b30(int t1026, int t1027, unsigned char& v_l73) {
        int t1031;
        int t1032;
        t1031 = (int)(t1026);
        do {
            t1032 = (int)(*(int*)((char*)((int)this) + 4));
            v_l73 = (unsigned char)((unsigned char)(t1027));
            if ((unsigned int)(t1032) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
                *(int*)((char*)((int)this) + 4) = (int)(((int)(t1032 + (int)1)));
                if (t1032 != t1027) {
                    *(unsigned char*)((char*)(t1032)) = (unsigned char)((unsigned char)(t1027));
                }
            } else {
                ((mig_s00426430::ByteVector*)((int)this))->DoInsertValue((char *)t1032, (char const *)(((int)((int)&v_l73))));
            }
            t1031 = (int)(t1031 - (int)1);
        } while (t1031 != (int)0);
    }
};
// @ 0x00c62b30
bool __fastcall M_C62b30(void* self, int _e)
{
    unsigned char v_l73;
    int t1002 = (int)self;
    if ((unsigned char)((unsigned char)((C_00c4ad50_s00c62b30*)(int)self)->FUN_00c4ad50()) == (unsigned char)0) {
        return false;
    }
    ((il2c_vc0_s00c62b30*)t1002)->s91();
    InitUseToolCast_s00c62b30 init = { &M_InitUseTool };
    (((UseToolThis_s00c62b30*)t1002)->*init.m)();
    int t1026 = (((int)(*(int*)((char*)t1002 + 504))) - *(int*)((char*)t1002 + 500)) / 12;
    int t1027 = 0;
    if (t1026 > t1027) {
        ((il2c_m1_00c62b30*)((int)(t1002 + 520)))->f_s00c62b30(t1026, t1027, v_l73);
    }
    if (((int)((SP::cSPMission*)t1002)->GetTargetPlanet()) == 0) {
        int v_l72[18];
        (v_l72[1]) = 63;
        (v_l72[2]) = 63;
        (v_l72[4]) = 15;
        (v_l72[5]) = 15;
        (*(unsigned char*)&v_l72[3]) = (unsigned char)((unsigned char)t1027);
        (*(unsigned char*)((char*)&v_l72[0] + 13)) = (unsigned char)((unsigned char)t1027);
        (*(unsigned char*)((char*)&v_l72[0] + 14)) = (unsigned char)((unsigned char)t1027);
        (*(unsigned char*)((char*)&v_l72[0] + 15)) = 1;
        (v_l72[8]) = t1027;
        (v_l72[9]) = t1027;
        (v_l72[10]) = t1027;
        (v_l72[13]) = t1027;
        (v_l72[14]) = t1027;
        (v_l72[15]) = t1027;
        (v_l72[6]) = 7;
        (v_l72[7]) = 3;
        (v_l72[0]) = 56;
        int t1049 = (int)((s00c47e20::cSPMission*)t1002)->PickPlanet((s00c47e20::tGenerationPreferences*)&v_l72);
        if (t1049 == t1027) {
            int t1052 = (v_l72[13]);
            if (t1052 != t1027) {
                if (*(int*)((char*)t1052 - 4) != t1027) {
                    operator delete[]((void*)t1052);
                }
            }
            int t1056 = (v_l72[8]);
            if (t1056 != t1027) {
                if (*(int*)((char*)t1056 - 4) != t1027) {
                    operator delete[]((void*)t1056);
                }
            }
            return false;
        }
        ((SP::cSPMission_s00c4_6ab0*)t1002)->FUN_00c47180(t1049);
        int t1067 = (v_l72[13]);
        if (t1067 != t1027) {
            if (*(int*)((char*)t1067 - 4) != t1027) {
                operator delete[]((void*)t1067);
            }
        }
        int t1071 = (v_l72[8]);
        if (t1071 != t1027) {
            if (*(int*)((char*)t1071 - 4) != t1027) {
                operator delete[]((void*)t1071);
            }
        }
    }
    ((SP::cSPMission*)t1002)->PickRewards();
    ((il2c_vc1_s00c62b30*)t1002)->s92();
    return true;
}
