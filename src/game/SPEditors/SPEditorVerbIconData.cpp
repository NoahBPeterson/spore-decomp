// src/game/SPEditors/SPEditorVerbIconData.cpp -- migrated from slice(s) s005e4db0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorVerbIconData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorVerbIconData.h"
#include "SP/cString.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "EA/Allocator/GlobalOperators.h"
#include "eastl/string.h"
#include <intrin.h>
extern wchar_t gEmptyString16[];
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0

// ---- items of slice s005e4db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();
namespace eastl {
union EmptyString {
  uint32_t mUint32;
  wchar_t mEmpty16[1];
};
}
namespace eastl {
}
namespace eastl {
class wstring : public basic_string<wchar_t> {
 public:
  wstring() { AllocateSelf(); }
  void AllocateSelf() {
    mpBegin = (*(EmptyString*)gEmptyString16).mEmpty16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      ::operator delete[](mpBegin);
  }
  void assign(const wchar_t* b, const wchar_t* e);
  ~wstring() { DeallocateSelf(); }
};
}
static const float g_1485720 = 1.0f;   // 0x01485720 1.0f
namespace SP {
class cPropertyList_s005e_5470;
} struct PropertyValue {
  char pad[0x12];
  uint16_t mType;    // +0x12
  __forceinline bool* GetBool() { return ((const EA::Variant*)this)->GetBool(); }
}; namespace SP { using ::PropertyValue;
class cPropertyList_s005e_5470 {
 public:
  virtual int AddRef();                                           // +0x00
  virtual int Release();                                          // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual bool HasProperty(uint32_t id);                          // +0x1c
  PV(8)
  virtual bool GetProperty(uint32_t id, PropertyValue*& out);   // +0x24
};
struct PropKey_s005e_5470 { uint32_t instanceID, typeID, groupID; };
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005e_4db0 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005e_4db0 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
};  // namespace COM
}
}
namespace SP {
class cRefObj {
 public:
  virtual void Release(int value);
  int mRefCount;
};
// the creature object a verb icon reads its level and properties from (refcounted through +0x4)
class cCreatureDataObj : public cRefObj {
 public:
  char mPad08[0x9c - 0x8];
  float mLevel;                    // +0x9c
  char mPadA0[0x130 - 0xa0];
  cPropertyList_s005e_5470* mpPropList;   // +0x130
};
}
namespace SP {
class cSPEditorVerbIconData_s005e_4db0 : public EA::COM::IUnknown32_s005e_4db0, public EA::RefCountVTemplate_s005e_4db0<int> {
 public:
  cSPEditorVerbIconData_s005e_4db0();
  cSPEditorVerbIconData_s005e_4db0* Construct();   // 0x005e5a70
  virtual ~cSPEditorVerbIconData_s005e_4db0();
  PV(2) PV(3) PV(4) PV(5)
  virtual void SetAbilityIndex(int index) = 0;   // +0x1c
  PV(7)
  bool mUseDescription;  // +0x0c
  bool mShowLevel;       // +0x0d
  bool mShowHotKey;      // +0x0e
  bool mShowZeroLevel;   // +0x0f
  bool mField10;         // +0x10
  bool mField11;         // +0x11
  short mPad12;          // +0x12
  int mField14;          // +0x14
  float mLevel;          // +0x18
  float mMaxLevel;       // +0x1c
  uint32_t mPad20;       // +0x20
  uint32_t mTypeId;      // +0x24 hash of the verb the level is read for
  int mField28;          // +0x28
  uint32_t mPad2c[5];    // +0x2c..0x3f
  int mField40;          // +0x40
  int mField44;          // +0x44
  int mField48;          // +0x48
  union {
    uint32_t mField4c;   // +0x4c
    struct {
      uint8_t mField4cLo;
      bool mCapLevelToMax;   // +0x4d
      uint16_t mField4eHi;
    };
  };
  uint32_t mPad50;       // +0x50
  SP::cString mName;         // +0x54..0x67
  eastl::wstring mHotKeyString;  // +0x68..0x77
  uint32_t mHotKeyID;    // +0x78
  int mField7c;          // +0x7c
  int mField80;          // +0x80
  uint32_t mPad84;       // +0x84
  uint32_t mPad88;       // +0x88
  uint32_t mPad8c;       // +0x8c
  uint32_t mPad90;       // +0x90
  uint32_t mPad94;       // +0x94
  uint32_t mPad98;       // +0x98
  uint32_t mPad9c;       // +0x9c
  uint32_t mPadA0;       // +0xa0
  uint32_t mPadA4;       // +0xa4
  uint32_t mPadA8;       // +0xa8
  uint32_t mPadAc;       // +0xac
  uint32_t mPadB0;       // +0xb0
  uint32_t mPadB4;       // +0xb4
  uint32_t mPadB8;       // +0xb8
  uint32_t mPadBc;       // +0xbc
  cPropertyList_s005e_5470* mConfig;   // +0xc0
  void Init(cPropertyList_s005e_5470* config);  // 0x005e5470 (SP::cSPEditorVerbIconData::Init)
  void SetHotKey(uint32_t key);  // 0x005e5c00 (SP::cSPEditorVerbIconData::SetHotKey)
  eastl::wstring GetIconName(bool withLevel);
};
}
namespace SP {
struct CreatureStats;
class cSPCreatureVerbIconData : public cSPEditorVerbIconData_s005e_4db0 {
 public:
  cSPCreatureVerbIconData();
  virtual ~cSPCreatureVerbIconData();
  static void operator delete(void* p) { ::operator delete[](p); }
  cCreatureDataObj* mData;  // +0xc4
  int mFieldC8;    // +0xc8
  float mFieldCC;  // +0xcc
  void Init(const CreatureStats* stats, cCreatureDataObj* data, int index);   // 0x005e5950
  void ReleaseData();
};
}
namespace SP {
struct CreatureStats {
  uint32_t w[0x6b0 / 4];
  float F(unsigned off) const { return *(const float*)&w[off / 4]; }
  float U(unsigned off) const { return (float)w[off / 4]; }
  float I(unsigned off) const { return (float)(int)w[off / 4]; }
};
}
namespace SP {
extern "C" bool GetPropertyAsKey_006a1250(cPropertyList_s005e_5470* list, uint32_t id, PropKey_s005e_5470* out) throw(...);    // 0x006a1250
extern "C" bool GetPropertyAsColorRGBA(cPropertyList_s005e_5470* list, uint32_t id, float* out) throw(...);           // 0x006a1200
extern "C" bool GetPropertyAsText(cPropertyList_s005e_5470* list, uint32_t id, SP::cString* out) throw(...);   // 0x006a1360
inline void ReadBoolProp(cPropertyList_s005e_5470* list, uint32_t id, bool* out)
{
  if (list) {
    PropertyValue* prop;
    if (list->GetProperty(id, prop) && prop->mType == 1)
      *out = *prop->GetBool();
  }
}
inline void ReadIntProp(cPropertyList_s005e_5470* list, uint32_t id, int* out)
{
  if (list) {
    PropertyValue* prop;
    if (list->GetProperty(id, prop) && prop->mType == 9)
      *out = *((EA::Variant*)prop)->GetInt();
  }
}
}
// ---- items of slice s005e4db0 end

// ---- items of slice s005e4190 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cIconVerbHelper {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void Slot7(int v);  // +0x1c
  uint32_t pad04[4];          // +0x04..0x13
  int mUnknown14;             // +0x14
  uint32_t pad18[0x19];       // +0x18..0x7b
  int mUnknown7c;             // +0x7c
  void SetIndex(int v);
};
}
// ---- items of slice s005e4190 end

// @ 0x005e4d60
namespace SP {
void cIconVerbHelper::SetIndex(int v)
{
  mUnknown7c = v;
  if (mUnknown14 == -1)
    return Slot7(v + 0x31);
}
}  // namespace SP

// @ 0x005e4db0
namespace SP {
float GetLevelForType(const CreatureStats* obj, int type)
{
  switch (type) {
    case 0x93a8cfc8: return obj->F(0x640);
    case 0x99f85c5b: return obj->U(0x6a4);
    case 0x9e3f42cb: return obj->U(0x688);
    case 0xa09e2868: return obj->U(0x670);
    case 0xb0f439a4: return obj->U(0x61c);   // glide
    case 0xad68447a: return obj->U(0x5f4);   // stealth
    case 0xbe1409e9: return obj->U(0x638);
    case 0xb3ed313f: return obj->U(0x68c);
    case 0xc1e9f31c: return obj->U(0x634);
    case 0xcfa9bdb5: return obj->U(0x690);
    case 0xcaaf9176: return obj->U(0x65c);
    case 0xc3d98d60: return obj->U(0x680);
    case 0x2dfb4f9f: return -1.0f;
    case 0x31ccd0d2: return -1.0f;
    case 0x45a6f219: break;
    case 0x57a3bd5a: return -1.0f;
    case 0x5f6fac4c: return -1.0f;
    case 0x811328b0: return -1.0f;
    case 0xa28a67e8: return -1.0f;
    case 0xb39f7db3: return -1.0f;
    case 0xb4074212: return -1.0f;
    case 0xd89d2d9e: return -1.0f;
    case 0xd9bcb9f0: return -1.0f;
    case 0xdfa0d6bf: break;
    case 0x41a6ec56: break;
    case 0xdb2d51a3: return obj->U(0x604);   // health
    case 0xdfb699f5: return obj->U(0x5fc);   // call
    case 0xe480e089: return obj->U(0x610);   // jump
    case 0xe2654048: return obj->F(0x644);
    case 0xdfbb4a45: return obj->U(0x698);
    case 0xee8347b0: return obj->U(0x5f8);
    case 0xf2967c99: return obj->U(0x618);   // sense
    case 0xf1cb44c4: return obj->U(0x660);
    case 0xf01a9fc2: return obj->U(0x6ac);
    case 0xf502dd07: return obj->U(0x5e0);   // strike
    case 0x056b2e45: return obj->U(0x668);
    case 0xff6bafa5: return obj->U(0x5d8);   // charge
    case 0xfd3d2eda: return obj->F(0x590);   // grasp
    case 0x0ac4aeed: return obj->U(0x628);   // attack
    case 0x19e2694a: return obj->U(0x5ec);
    case 0x1765233b: return obj->U(0x64c);
    case 0x1c9ad396: return obj->U(0x684);
    case 0x1f0deaf6: return obj->U(0x6a0);
    case 0x2070fea8: return obj->U(0x664);
    case 0x27785bd2: return obj->U(0x630);   // armor
    case 0x26341ede: return obj->U(0x600);   // speed
    case 0x21d4870e: return obj->U(0x654);
    case 0x28ebaf02: return obj->F(0x66c);
    case 0x30e7f354: return obj->U(0x674);
    case 0x2ffeb19c: return obj->U(0x5e4);   // sing
    case 0x310ffcdb: return obj->U(0x5dc);   // spit
    case 0x39fc121d: return obj->U(0x650);
    case 0x42d64108: return obj->U(0x6a8);
    case 0x4d467cc1: return obj->U(0x614);   // sprint
    case 0x5577a531: return obj->I(0x648);
    case 0x5ec025c8: return obj->U(0x62c);   // social
    case 0x597bcd8d: return obj->U(0x694);
    case 0x66f29bd3: return obj->U(0x678);
    case 0x620d5edf: return obj->U(0x5d4);   // bite
    case 0x60e2831a: return obj->U(0x5f0);   // pose
    case 0x72b9fc4e: return obj->U(0x5e8);   // dance
    case 0x7c0badbe: return obj->U(0x69c);
    case 0x795819d8: return obj->U(0x658);
    case 0x752bd435: return obj->U(0x67c);
    // The switch has one more id than retail compares against: it breaks, its test compiles away, and
    // without it the upper half of the compare tree splits at another id. Retail does not show its
    // value; an id inside the gap between 0x4d467cc1 and 0x5577a531 (not next to either) gives the same bytes.
    case 0x50000000: break;
    default: return -1.0f;
  }
  return -1.0f;
}
}  // namespace SP

// @ 0x005e5470
namespace SP {
void cSPEditorVerbIconData_s005e_4db0::Init(cPropertyList_s005e_5470* config)
{
  cPropertyList_s005e_5470* old = mConfig;
  if (config != old) {
    if (config)
      config->AddRef();
    mConfig = config;
    if (old)
      old->Release();
  }
  if (mConfig->HasProperty(0x4abbb0d)) {
    uint32_t value;
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mConfig, 0x4abbb0d, &value);
    mTypeId = value;
  } else {
    mTypeId = 0;
  }
  mField28 = -1;
  SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mConfig, 0x4d7ff37, (uint32_t*)&mField28);
  mPad90 = 0;
  SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mConfig, 0x626efe0, &mPad90);
  mPad94 = 0;
  SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mConfig, 0x62cc8d9, &mPad94);
  mPad98 = 0;
  SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mConfig, 0xc4548d94, &mPad98);
  mPad2c[4] = 0;
  SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mConfig, 0x631d7b6, &mPad2c[4]);
  GetPropertyAsKey_006a1250(mConfig, 0x64a5775, (PropKey_s005e_5470*)&mField40);
  mField44 = 0x510a95b;
  mField48 = 0x40464100;
  ((bool*)&mField4c)[0] = true;
  ReadBoolProp(mConfig, 0x64a5c75, (bool*)&mField4c);
  GetPropertyAsKey_006a1250(mConfig, 0x4a20fe7, (PropKey_s005e_5470*)&mPad9c);
  mPadA0 = 0x510a95b;
  mPadA4 = 0x40464100;
  GetPropertyAsKey_006a1250(mConfig, 0x62f16d8, (PropKey_s005e_5470*)&mPadA8);
  mPadAc = 0x510a95b;
  mPadB0 = 0x40464100;
  GetPropertyAsKey_006a1250(mConfig, 0x62f16cf, (PropKey_s005e_5470*)&mPadB4);
  float* __restrict color = (float*)mPad2c;
  struct Rgba { float r, g, b, a; };
  Rgba white;
  white.r = g_1485720;
  white.g = g_1485720;
  white.b = g_1485720;
  white.a = g_1485720;
  *(Rgba*)color = white;
  mPadB8 = 0x510a95b;
  mPadBc = 0x40464100;
  GetPropertyAsColorRGBA(mConfig, 0x631704a, color);
  mShowLevel = true;
  ReadBoolProp(mConfig, 0x4c1ab51, &mShowLevel);
  mShowZeroLevel = mShowLevel;
  ReadBoolProp(mConfig, 0x63955a8, &mShowZeroLevel);
  mShowHotKey = mShowLevel;
  ReadBoolProp(mConfig, 0x639558f, &mShowHotKey);
  mField11 = false;
  ReadBoolProp(mConfig, 0x5a5f41e, &mField11);
  GetPropertyAsText(mConfig, 0x1b7c544, &mName);
  ReadIntProp(mConfig, 0x4dad031, &mField14);
  if (mField14 > -1)
    SetAbilityIndex(mField14);
  mLevel = 0.0f;
  ReadBoolProp(mConfig, 0x5483e7f, &mUseDescription);
  if (mConfig->HasProperty(0x6678640)) {
    int value = 0;
    ReadIntProp(mConfig, 0x6678640, &value);
    mMaxLevel = (float)value;
  }
  ((bool*)&mField4c)[1] = false;
  ReadBoolProp(mConfig, 0x6678623, (bool*)&mField4c + 1);
  int key = -1;
  ReadIntProp(mConfig, 0x1ef3be2, &key);
  mPad50 = key;
}
}  // namespace SP

struct il2c_vc0_s005e5910 {
    virtual ~il2c_vc0_s005e5910();
};
// @ 0x005e5910
namespace SP {
void cSPCreatureVerbIconData::ReleaseData()
{
    int t1001 = *(int*)&mData;
    if (t1001 != 0) {
        mData = 0;
        int t1002 = *(int*)((char*)t1001 + 4);
        *(int*)((char*)t1001 + 4) = (int)(t1002 + (-1));
        if (t1002 + (-1) == 0) {
            *(int*)((char*)t1001 + 4) = 1;
            delete (il2c_vc0_s005e5910*)t1001;
        }
    }
}
}  // namespace SP

struct il2c_vc0_s005e5950 {
    virtual void s0(int);
};
struct il2c_vc1_s005e5950 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc2_s005e5950 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc3_s005e5950 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
// @ 0x005e5950
namespace SP {
void cSPCreatureVerbIconData::Init(const CreatureStats* stats, cCreatureDataObj* data, int index)
{
    int a4 = (int)stats;
    int& a8 = *(int*)&data;
    int a12 = index;
    int t1002;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1018;
    int t1021;
    float t15;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    int t1040;
    int t1043;
    int t1044;
    float t1047;
    float t1048;
    int t1049;
    int t1050;
    t1002 = (int)((int)(a8));
    t1005 = (int)this;
    ((cSPEditorVerbIconData_s005e_4db0*)this)->cSPEditorVerbIconData_s005e_4db0::Init((cPropertyList_s005e_5470*)*(int*)((char*)t1002 + 304));
    t1009 = (int)(*(int*)((char*)(t1005) + 196));
    if (t1002 != t1009) {
        t1010 = (int)((int)1);
        *(int*)((char*)(t1002) + 4) += t1010;
        *(int*)((char*)(t1005) + 196) = (int)(t1002);
        if (t1009 != (int)0) {
            t1011 = (int)(*(int*)((char*)(t1009) + 4));
            *(int*)((char*)(t1009) + 4) = (int)(t1011 + (int)(-1));
            if (t1011 + (int)(-1) == (int)0) {
                int* hs_p1 = (int*)((char*)(t1009) + 4);
                *hs_p1 = (int)(t1010);
                ((il2c_vc0_s005e5950*)(t1009))->s0((int)(t1010));
            }
        }
    }
    if ((int)*(int*)((char*)(t1005) + 196) != (int)0) {
        t1018 = (int)(*(int*)((char*)(t1005) + 192));
        if (t1018 != (int)0) {
            t1021 = (int)((il2c_vc1_s005e5950*)(t1018))->s7((int)((int)81264439));
            if ((unsigned char)(t1021) == (unsigned char)0) {
                *(int*)((char*)(t1005) + 40) = (int)((int)0);
            }
        }
    }
    t15 = GetLevelForType((const CreatureStats*)a4, *(int*)((char*)t1005 + 36));
    *(float*)((char*)(t1005) + 24) = (float)(t15);
    t1029 = (int)(*(int*)((char*)(t1005) + 192));
    t1032 = (int)((il2c_vc2_s005e5950*)(t1029))->s7((int)((int)107447872));
    if ((unsigned char)(t1032) != (unsigned char)0) {
        t1035 = (int)(*(int*)((char*)(t1005) + 192));
        t1036 = (int)((int)5);
        if (t1035 != (int)0) {
            t1040 = (int)((il2c_vc3_s005e5950*)(t1035))->s9((int)((int)107447872), (int)((int)((int)&a8)));
            if ((unsigned char)(t1040) != (unsigned char)0) {
                t1043 = (int)((int)(a8));
                if ((unsigned short)*(unsigned short*)((char*)(t1043) + 18) == (unsigned short)9) {
                    t1044 = (int)((EA::Variant*)t1043)->GetInt();
                    t1036 = (int)(*(int*)((char*)(t1044)));
                }
            }
        }
        t1047 = (float)(t1036);
    } else {
        t1047 = (float)((float)(5.0f));
    }
    *(float*)((char*)(t1005) + 28) = (float)(t1047);
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 77) != (unsigned char)0) {
        t1048 = (float)(*(float*)((char*)(t1005) + 24));
        if (t1048 > t1047) {
            *(float*)((char*)(t1005) + 24) = (float)(t1047);
        }
    }
    t1049 = (int)(*(int*)((char*)(t1005) + 196));
    t1050 = (int)((int)(a12));
    *(float*)((char*)(t1005) + 204) = (float)(*(float*)((char*)(t1049) + 156));
    *(int*)((char*)(t1005) + 200) = (int)(t1050);
    return;
}
}  // namespace SP

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned char g_013f68d8[];
extern "C" unsigned char g_013f68e8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
#pragma pack(push, 1)
struct il2c_bc0_s005e5a70 { virtual void f(); int m0; __forceinline il2c_bc0_s005e5a70(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x005e5a70
namespace SP {
cSPEditorVerbIconData_s005e_4db0* cSPEditorVerbIconData_s005e_4db0::Construct()
{
    float zeroFloat;
    int zero;
    int self;
    unsigned char oneByte;
    float defaultScale;
    int stringPtr;
    int defaultName;
    int result;
    zeroFloat = (float)0;
    zero = (int)((int)0);
    self = (int)this;
    ((il2c_bc0_s005e5a70*)((char*)((self)) + 4))->il2c_bc0_s005e5a70::il2c_bc0_s005e5a70((int)((int)(zero)));
    oneByte = (unsigned char)((int)1);
    *(float*)((char*)(self) + 24) = zeroFloat;
    defaultScale = 5.0f;
    *(int*)((char*)(self)) = (int)((int)g_013f68e8);
    *(int*)((char*)(self) + 4) = (int)((int)g_013f68d8);
    *(unsigned char*)((char*)(self) + 12) = (unsigned char)(oneByte);
    *(unsigned char*)((char*)(self) + 13) = (unsigned char)(oneByte);
    *(unsigned char*)((char*)(self) + 14) = (unsigned char)(oneByte);
    *(unsigned char*)((char*)(self) + 15) = (unsigned char)(oneByte);
    *(unsigned char*)((char*)(self) + 16) = (unsigned char)((unsigned char)(zero));
    *(unsigned char*)((char*)(self) + 17) = (unsigned char)((unsigned char)(zero));
    *(int*)((char*)(self) + 20) = (int)((int)(-2));
    *(float*)((char*)(self) + 28) = defaultScale;
    *(int*)((char*)(self) + 36) = (int)(zero);
    *(int*)((char*)(self) + 40) = (int)((int)(-1));
    *(int*)((char*)(self) + 64) = (int)(zero);
    *(int*)((char*)(self) + 68) = (int)(zero);
    *(int*)((char*)(self) + 72) = (int)(zero);
    _ReadWriteBarrier();
    stringPtr = (int)(self + (int)84); int& ax1 = stringPtr;
    *(unsigned char*)((char*)(self) + 77) = (unsigned char)((unsigned char)(zero));
    ((SP::cString*)ax1)->SP::cString::cString();
    *(int*)((char*)(self) + 112) = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    defaultName = (int)((int)g_01667bac);
    *(int*)((char*)(self) + 104) = (int)(defaultName);
    char* op1 = (char*)(self) + 108;
    *(int*)(op1) = (int)(defaultName);
    *(int*)(op1 + 12) = (int)(zero);
    *(int*)(op1 + 16) = (int)((int)(-1));
    *(int*)(op1 + 20) = (int)((int)(-1));
    *(int*)((char*)(self) + 132) = (int)(zero);
    *(int*)((char*)(self) + 136) = (int)(zero);
    *(int*)((char*)(self) + 140) = (int)(zero);
    *(int*)((char*)(self) + 148) = (int)(zero);
    *(int*)((char*)(self) + 156) = (int)(zero);
    *(int*)((char*)(self) + 160) = (int)(zero);
    *(int*)((char*)(self) + 164) = (int)(zero);
    *(int*)((char*)(self) + 168) = (int)(zero);
    *(int*)((char*)(self) + 172) = (int)(zero);
    *(int*)((char*)(self) + 176) = (int)(zero);
    *(int*)((char*)(self) + 180) = (int)(zero);
    *(int*)((char*)(self) + 184) = (int)(zero);
    *(int*)((char*)(self) + 188) = (int)(zero);
    *(int*)((char*)(self) + 192) = (int)(zero);
    result = (int)(self);
    return (cSPEditorVerbIconData_s005e_4db0*)result;
}
}  // namespace SP

// @ 0x005e5b60
namespace SP {
cSPCreatureVerbIconData::cSPCreatureVerbIconData()
: mData(0), mFieldC8(-1) {}
}  // namespace SP

// @ 0x005e5ba0 ??_GcSPCreatureVerbIconData@SP@@UAEPAXI@Z
namespace SP {
cSPCreatureVerbIconData::~cSPCreatureVerbIconData()
{
  _ReadWriteBarrier();
  cRefObj* object = mData;
  if (object) {
    int count = --const_cast<volatile int&>(object->mRefCount);
    if (count == 0) {
      object->mRefCount = 1;
      _ReadWriteBarrier();
      object->Release(1);
    }
  }
}
}  // namespace SP

// @ 0x005e5c00
namespace SP {
void cSPEditorVerbIconData_s005e_4db0::SetHotKey(uint32_t key)
{
  mHotKeyID = key;
  SP::cString first(0x841536d5, key, L"<Key>");
  SP::cString second(0xd1726890, 0x4dacd21, L"<Key>");
  mHotKeyString.sprintf(L"%ls: %ls", second.c_str(), first.c_str());
}
}  // namespace SP
