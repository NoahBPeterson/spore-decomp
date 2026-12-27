// src/game/SPEngine/SPAppVolumeDescription.cpp -- migrated from slice(s) s007eed10, s007ee060 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppVolumeDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Text/Font.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/IO/StreamAdapter.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Hash/HashString.h"
extern wchar_t gEmptyString16[];
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
inline void SetVectorXY(float* v, float x, float y) { *v++ = x; *v = y; }
namespace EA {
namespace Swarm {
struct cEffectsParser_s00a6_dfc0 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedA(int, int, void*);  // 0x00a6f090
}; } }
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s007ee060 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CommandBase {
  void* vtable;
};
void CommandBaseCtor(CommandBase*);
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
inline void* operator new(size_t, void* p) { return p; }  // no throw(): no null check
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0 matching delete
namespace EA {
namespace ArgScript {
class cArguments_s007e_e060;
}
}
#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
static float ArgToFloat(void* iface, void* arg) {
  typedef float(__thiscall * F0)(void*, void*);
  return ((F0)VSLOT(iface, 0x98))(iface, arg);
}
static void* ArgToVec3(void* iface, void* dst, void* arg) {
  typedef void*(__thiscall * F0)(void*, void*);
  return ((F0)VSLOT(iface, 0xb0))(dst, arg);
}
static void ReadStreamBytes(void* r, void* p, int n) {
  typedef void(__thiscall *F0)(void*, void*, int);
  ((F0)VSLOT(r, 0x30))(r, p, n);
}
struct VolumeCorner {
  Vector3 mPos;    // +0x0
  Vector3 mNormal; // +0xc
};
struct V3_s007ee540 : Vector3 { V3_s007ee540() {} V3_s007ee540(float a, float b, float c) { x = a; y = b; z = c; } };
inline void SetVector(Vector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
namespace EA {
namespace Swarm {
struct cDescription_s007e_e060 {
  virtual ~cDescription_s007e_e060(); // 0x0052ec00, shared RefCountTemplate<int> base cleanup
  int mRefCount;
  cDescription_s007e_e060() : mRefCount(0) {}
};  // namespace Swarm
}
}
namespace SP {
struct cVolumeDescription : public EA::Swarm::cDescription_s007e_e060 {
  // Retail vtable 0x01453948 (folded with other description types).
  V3_s007ee540 mSeedPoint;
  union { float mSliceSpacing; int32_t mSliceSpacingBits; }; // +0x14
  V3_s007ee540 mColor;
  float mAlpha;                   // +0x24
  uint64_t mResourceID;           // +0x28
  VolumeCorner mCorners[8];       // +0x30
  cVolumeDescription();
  cVolumeDescription(const cVolumeDescription& source); // 0x007ee9f0
  cVolumeDescription* CopyFields(const cVolumeDescription& source); // 0x007ee7f0
};  // namespace SP
}
// The live effect state edited by the volume ArgScript commands (VolumeCmd's +0x0c target).
struct VolumeEffectParams {
  uint8_t mUnknown00[0x1c]; // +0x00
  float mSliceSpacing;      // +0x1c
  Vector3 mColor;             // +0x20
  float mAlpha;             // +0x2c
};
struct VolumeCmd {
  uint8_t mUnknown00[0x04];    // +0x00
  void* mArgConverter;         // +0x04  ArgScript value converter (vtable +0x98 float, +0xb0 Vec3)
  uint8_t mUnknown08[0x04];    // +0x08
  VolumeEffectParams* mParams; // +0x0c  live effect being edited
  void Alpha(EA::ArgScript::cArguments_s007e_e060* args);
  void Color(EA::ArgScript::cArguments_s007e_e060* args);
  void SliceSpacing(EA::ArgScript::cArguments_s007e_e060* args);
};struct MapDescription {
  void* vt;
  int refcount;
  uint32_t f08;
  uint32_t f0c;
  uint32_t f10;
  uint32_t f14;
  uint32_t f18;
  uint32_t f1c;
  uint32_t f20;
  uint32_t f24;
  uint32_t f28;
  uint32_t f2c;
  VolumeCorner corners[8];
  void* Copy(int src); // 0x007ee9f0, legacy alias of the copy-constructor ABI
};
struct DescInstaller { void AddComponentDescription(void*, int, void*); };  // 0x00a6f9c0
struct VolumeRegistrar {
  void Register(char flag);
};
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s007ee060 end

// ---- items of slice s007eed10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  ErrorStringCtor(void* buf, const char* msg) throw(...);   // 0x0052df30
extern "C" char  g_TI_cError;                          // 0x014f9174
extern char VtblVolumeEffect;    // 0x01414744
extern char VtblGroupVolume;     // 0x0141472c
const char* g_sVolume = "volume";  // 0x0154038c
struct HeapNode {
  double d;
  uint32_t x, y;
};
inline bool operator<(const HeapNode& a, const HeapNode& b) { return a.d < b.d; }
struct EString {
  char* mpBegin;  // +0
  char* mpEnd;    // +4
  char* mpCap;    // +8
  ~EString() {
    if (mpCap - mpBegin > 1 && mpBegin != 0) operator delete[](mpBegin);
  }
};
struct cVolumeDescLite {
  virtual ~cVolumeDescLite() {}
  int mRef;
};
struct cBlockCommandBase {
  virtual ~cBlockCommandBase() throw();   // 0x0083cd90
  char pad[0x2c];
  char* mpOwner;                          // +0x30, the object whose cState part is at +0xc
  int m34;
};
struct cVolumeStateLite {
  char pad[8];
  cVolumeDescLite mDesc;   // +0x40 in the derived object
  void InitDesc(const void* src);   // 0x007ee7f0
  char pad2[0x130 - 0x48];
};
struct cVolumeEffectCommand : cBlockCommandBase {
  cVolumeStateLite mVolumeState;  // +0x38
  EString mDescName;              // +0x130
  virtual void Execute(void* args);
  void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);
};
struct ArgErrBuf { void* m[4]; };
#define ARG_THROW(msg) do { ArgErrBuf _eb; ErrorStringCtor(&_eb, (msg)); _CxxThrowException(&_eb, (_ThrowInfo*)&g_TI_cError); } while (0)
namespace EA {
namespace ArgScript {
struct EnumEntry { const char* mName; int mValue; };
  extern "C" int ParseEnum(const char* s, const EnumEntry* table) throw(...);                      // 0x00840bb0
}
}
namespace EA {
namespace ArgScript {
}
}
namespace EA {
namespace Swarm {
  class cEffectsParser { public:
  };
}
}
struct EStringLite {
};
struct AppPropsFields {
  AppPropsFields();                                              // 0x0083cdd0
};
struct cVolumeSetState {
  char pad00[8];
  SP::cVolumeDescription mDesc;  // +0x08
};
struct cVolumeSetCommand {
  virtual void Execute(EA::ArgScript::cArguments* args);
  EA::ArgScript::cIParser* mParser;  // +0x04
  int mRefCount;                     // +0x08
  cVolumeSetState* mState;           // +0x0c
  float ParseFloat(const char* s) const { return mParser->ParseFloat(s); }
  int ParseUint(const char* s) const { return mParser->ParseUint(s); }
};
EA::ArgScript::EnumEntry kVolumeSetCommands[] = {   // 0x015403a4
  {"corner", 0},
  {"bottom", 1},
  {"top", 2},
  {"width", 3},
  {0, 0},
};
// ---- items of slice s007eed10 end

// @ 0x007ee540
SP::cVolumeDescription::cVolumeDescription()
  : mSeedPoint(0.0f, 0.0f, 0.0f), mSliceSpacing(0.25f), mColor(1.0f, 1.0f, 1.0f), mAlpha(1.0f), mResourceID(0x554771e5)
{
  for (int u = 0; u < 8; ++u) {
    mCorners[u].mPos.x = (u & 1) ? 1.0f : -1.0f;
    mCorners[u].mPos.y = (u & 2) ? 1.0f : -1.0f;
    mCorners[u].mPos.z = (u & 4) ? 1.0f : -1.0f;
    mCorners[u].mNormal.x = (u & 1) ? 1.0f : 0.0f;
    mCorners[u].mNormal.y = (u & 2) ? 1.0f : 0.0f;
    mCorners[u].mNormal.z = (u & 4) ? 1.0f : 0.0f;
  }
}

// @ 0x007ee630  read a volume description from a stream (lifted byte-exact form)
struct StreamRead_s007ee630 {
  virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
  virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
  virtual void s12(int, int);   // vtable +0x30: read raw bytes
};
extern "C" int __cdecl FUN_007ee630(int a4)
{
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1021;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1040;
    int t1047;
    t1012 = (int)new ("Swarm", 0, 0, 0, 0) SP::cVolumeDescription;
    t1013 = (int)((int)(a4));
    t1016 = (int)(t1012 + (int)8);
    t1017 = (int)(t1013);
    ((StreamRead_s007ee630*)(t1017))->s12((int)(t1016), (int)((int)12));
    t1021 = (int)(t1012 + (int)20);
    EA::IO::ReadInt32((EA::IO::IStream *)((unsigned int)(t1013)), (int32_t *)((unsigned int)(t1021)), (unsigned int)((int)1), (unsigned int)((int)0));
    t1025 = (int)(t1012 + (int)40);
    EA::IO::ReadUint64((EA::IO::IStream *)((unsigned int)(t1013)), (uint64_t *)((unsigned int)(t1025)), (unsigned int)((int)1), (unsigned int)((int)0));
    t1029 = (int)(t1012 + (int)60);
    t1030 = (int)((int)8);
    do {
        t1033 = (int)(t1029 + (int)(-12));
        t1034 = (int)(t1013);
        ((StreamRead_s007ee630*)(t1034))->s12((int)(t1033), (int)((int)12));
        t1040 = (int)(t1013);
        ((StreamRead_s007ee630*)(t1040))->s12((int)(t1029), (int)((int)12));
        t1029 = (int)(t1029 + (int)24);
        t1030 = (int)(t1030 - (int)1);
    } while (t1030 != (int)0);
    t1047 = (int)(t1012);
    return (int)(t1047);
}

// @ 0x007ee6d0  copy six floats (user element-copy callback, thiscall ecx=dst)
struct SixFloats {
  float v[6];
  SixFloats* Assign(const SixFloats* src);
};
SixFloats* SixFloats::Assign(const SixFloats* src) {
  for (int i = 0; i < 6; ++i) v[i] = src->v[i];
  return this;
}

// @ 0x007ee700
void VolumeCmd::Alpha(EA::ArgScript::cArguments_s007e_e060* args)
{
  void** vt = *(void***)mArgConverter;
  char const* const* p = ((EA::ArgScript::cArguments*)args)->MainArguments(1);
  mParams->mAlpha = ((float(__thiscall*)(void*, void*))vt[0x98 / 4])(mArgConverter, (void*)const_cast<char*>(*p));
}

// @ 0x007ee730
void VolumeCmd::Color(EA::ArgScript::cArguments_s007e_e060* args)
{  void** vt = *(void***)mArgConverter;
  char const* const* p = ((EA::ArgScript::cArguments*)args)->MainArguments(1);
  Vector3 tmp;
  Vector3* r = ((Vector3*(__thiscall*)(void*, Vector3*, void*))vt[0xb0 / 4])(mArgConverter, &tmp, (void*)const_cast<char*>(*p));
  mParams->mColor = *r;}

// @ 0x007ee780  "slicespacing" command
void VolumeCmd::SliceSpacing(EA::ArgScript::cArguments_s007e_e060* args)
{
  void** vt = *(void***)mArgConverter;
  char const* const* p = ((EA::ArgScript::cArguments*)args)->MainArguments(1);
  mParams->mSliceSpacing = ((float(__thiscall*)(void*, void*))vt[0x98 / 4])(mArgConverter, (void*)const_cast<char*>(*p));
}

// @ 0x007ee7b0  "material" command: hash the resource name (lifted byte-exact form)
extern "C" void __fastcall FUN_007ee7b0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1006 = (int)((EA::ArgScript::cArguments*)(t1003))->MainArguments((unsigned int)((int)1));
    t1007 = (int)(*(int*)((char*)(t1006)));
    t1010 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)(t1007)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1011 = (int)(*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1011) + 48) = (int)(t1010);
    *(int*)((char*)(t1011) + 52) = (int)((int)0);
    return;
}

// @ 0x007ee7f0
__declspec(noinline) SP::cVolumeDescription* SP::cVolumeDescription::CopyFields(const cVolumeDescription& source)
{
  mSeedPoint = source.mSeedPoint;
  mSliceSpacing = source.mSliceSpacing;
  mColor = source.mColor;
  mAlpha = source.mAlpha;
  mResourceID = source.mResourceID;
  for (int i = 0; i < 8; ++i)
    mCorners[i] = source.mCorners[i];
  return this;
}

// Array-copy runtime helper; its callback is SixFloats::Assign (0x007ee6d0).
union CornerCopyCallback {
  SixFloats* (SixFloats::*mpMethod)(const SixFloats*);
  void* mpAddress;
};
void __stdcall CopyVolumeCorners(void*, const void*, int, int, void*); // 0x00406540

// @ 0x007ee9f0
SP::cVolumeDescription::cVolumeDescription(const cVolumeDescription& source)
{
    mSeedPoint.x = source.mSeedPoint.x;
    mSeedPoint.y = source.mSeedPoint.y;
    mSeedPoint.z = source.mSeedPoint.z;
    mSliceSpacing = source.mSliceSpacing;
    mColor.x = source.mColor.x;
    mColor.y = source.mColor.y;
    mColor.z = source.mColor.z;
    mAlpha = source.mAlpha;
    mResourceID = source.mResourceID;
    CornerCopyCallback copy = { &SixFloats::Assign };
    CopyVolumeCorners(mCorners, source.mCorners, sizeof(VolumeCorner), 8,
                      copy.mpAddress);
}

namespace EA { namespace ArgScript {
class cIParser;
struct cBlockCommandBase { void OnRegister(cIParser* parser, cState* state); };   // 0x0083c780
} }

// The five commands the "volume" block registers: each is a cCommandBase with its own vtable.
extern char VtblVolumeAlpha;         // 0x01414768
extern char VtblVolumeColor;         // 0x01414780
extern char VtblVolumeSliceSpacing;  // 0x01414798
extern char VtblVolumeMaterial;      // 0x014147b0
extern char VtblVolumeSet;           // 0x014147c8
extern const char* g_VolumeCommandNames[5];  // 0x01540390
#define VOLUME_SUBCOMMAND(type, vtbl) \
  struct __declspec(novtable) type : EA::ArgScript::cCommandBase { \
    int m0c; \
    type() { *(void**)this = &vtbl; } \
  }
VOLUME_SUBCOMMAND(VolumeAlphaCommand, VtblVolumeAlpha);
VOLUME_SUBCOMMAND(VolumeColorCommand, VtblVolumeColor);
VOLUME_SUBCOMMAND(VolumeSliceSpacingCommand, VtblVolumeSliceSpacing);
VOLUME_SUBCOMMAND(VolumeMaterialCommand, VtblVolumeMaterial);
VOLUME_SUBCOMMAND(VolumeSetCommandObject, VtblVolumeSet);

// @ 0x01217240 __unwindfunclet$?OnRegister@cVolumeEffectCommand@@QAEXPAVcIParser@ArgScript@EA@@PAUcState@34@@Z$0

// register the block's five sub-commands
// @ 0x007eea90
void cVolumeEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
  mpOwner = state ? (char*)state - 0xc : 0;
  ((EA::ArgScript::cBlockCommandBase*)this)->OnRegister(parser, state);
  // SetUserData shares its code with the block command's SetChildState (0x00fd9450)
  ((EA::Text::Font*)this)->EA::Text::Font::SetUserData(&mVolumeState);
  typedef void(__thiscall * AddCommandFn)(void*, const char*, void*);
  VolumeAlphaCommand* alpha = new ("ArgScript/VolumeAlpha", 0, 0, 0, 0) VolumeAlphaCommand;
  ((AddCommandFn)VSLOT(this, 0x18))(this, g_VolumeCommandNames[0], alpha);
  VolumeColorCommand* color = new ("ArgScript/VolumeColor", 0, 0, 0, 0) VolumeColorCommand;
  ((AddCommandFn)VSLOT(this, 0x18))(this, g_VolumeCommandNames[1], color);
  VolumeSliceSpacingCommand* slice = new ("ArgScript/VolumeSliceSpacing", 0, 0, 0, 0) VolumeSliceSpacingCommand;
  ((AddCommandFn)VSLOT(this, 0x18))(this, g_VolumeCommandNames[2], slice);
  VolumeMaterialCommand* material = new ("ArgScript/VolumeMaterial", 0, 0, 0, 0) VolumeMaterialCommand;
  ((AddCommandFn)VSLOT(this, 0x18))(this, g_VolumeCommandNames[3], material);
  VolumeSetCommandObject* set = new ("ArgScript/VolumeSet", 0, 0, 0, 0) VolumeSetCommandObject;
  ((AddCommandFn)VSLOT(this, 0x18))(this, g_VolumeCommandNames[4], set);
}

// @ 0x007eec80
void VolumeRegistrar::Register(char flag)
{
  int self = (int)(size_t)this;
  if (flag == 0) {
    SP::cVolumeDescription* v =
        new ("Swarm", 0, 0, 0, 0) SP::cVolumeDescription(*(const SP::cVolumeDescription*)(self + 0x40));
    ((DescInstaller*)*(void**)(self + 0x30))->AddComponentDescription(*(void**)(self + 0x130), 0x28, v);
  }
}

// @ 0x007eed10
void cVolumeSetCommand::Execute(EA::ArgScript::cArguments* args)
{
  int count;
  const char* const* av = args->MainArguments(&count, 2, 8);
  const char* name = av[0];
  switch (EA::ArgScript::ParseEnum(name, kVolumeSetCommands)) {
  case 0: {
    if (count < 5) throw EA::ArgScript::cError("Wrong number of arguments.");
    int corner = ParseUint(av[1]);
    if (corner > 8) {
      int bits = 0;
      if (corner & 1) bits |= 1;
      if ((corner / 10) & 1) bits |= 2;
      if (corner >= 100) bits |= 4;
      corner = bits;
    }
    int index = corner;
    SetVector(mState->mDesc.mCorners[index].mPos, ParseFloat(av[2]), ParseFloat(av[3]), ParseFloat(av[4]));
    if (count >= 8)
      SetVector(mState->mDesc.mCorners[corner].mNormal, ParseFloat(av[5]), ParseFloat(av[6]), ParseFloat(av[7]));
    break;
  }
  case 1: {
    if (count < 2) throw EA::ArgScript::cError("Wrong number of arguments.");
    float z = ParseFloat(av[1]);
    cVolumeSetState* state = mState;
    state->mDesc.mCorners[0].mPos.z = z;
    state->mDesc.mCorners[1].mPos.z = z;
    state->mDesc.mCorners[2].mPos.z = z;
    state->mDesc.mCorners[3].mPos.z = z;
    if (count >= 3) {
      float z = ParseFloat(av[2]);
      cVolumeSetState* state = mState;
      state->mDesc.mCorners[0].mNormal.z = z;
      state->mDesc.mCorners[1].mNormal.z = z;
      state->mDesc.mCorners[2].mNormal.z = z;
      state->mDesc.mCorners[3].mNormal.z = z;
    }
    break;
  }
  case 2: {
    if (count < 2) throw EA::ArgScript::cError("Wrong number of arguments.");
    float z = ParseFloat(av[1]);
    cVolumeSetState* state = mState;
    state->mDesc.mCorners[4].mPos.z = z;
    state->mDesc.mCorners[5].mPos.z = z;
    state->mDesc.mCorners[6].mPos.z = z;
    state->mDesc.mCorners[7].mPos.z = z;
    if (count >= 3) {
      float z = ParseFloat(av[2]);
      cVolumeSetState* state = mState;
      state->mDesc.mCorners[4].mNormal.z = z;
      state->mDesc.mCorners[5].mNormal.z = z;
      state->mDesc.mCorners[6].mNormal.z = z;
      state->mDesc.mCorners[7].mNormal.z = z;
    }
    break;
  }
  case 3: {
    if (count < 2) throw EA::ArgScript::cError("Wrong number of arguments.");
    float r = ParseFloat(av[1]) * 0.5f;
    cVolumeSetState* state = mState;
    SetVectorXY(&state->mDesc.mCorners[0].mPos.x, -r, -r);
    SetVectorXY(&state->mDesc.mCorners[1].mPos.x, r, -r);
    SetVectorXY(&state->mDesc.mCorners[2].mPos.x, -r, r);
    SetVectorXY(&state->mDesc.mCorners[3].mPos.x, r, r);
    SetVectorXY(&state->mDesc.mCorners[4].mPos.x, -r, -r);
    SetVectorXY(&state->mDesc.mCorners[5].mPos.x, r, -r);
    SetVectorXY(&state->mDesc.mCorners[6].mPos.x, -r, r);
    SetVectorXY(&state->mDesc.mCorners[7].mPos.x, r, r);
    break;
  }
  }
}

// @ 0x007ef080  cVolumeEffectCommand::Execute (lifted byte-exact form)
struct EffectCmdVtbl_s007ef080 {
  virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
  virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
  virtual void s32(); virtual void s33(); virtual void s34(); virtual int  s35(int); // vtable +0x8c
};
struct BasicString { BasicString* assign(char const*, char const*); };  // 0x00454cb0, SPGonzago/InteractionAgent.cpp
namespace EA { namespace Swarm { struct cEffectsParser_s535880 { int GetInheritedDescription(int, int, void*); }; }} using ::EA::Swarm::cEffectsParser_s535880;// 0x00a6f090
extern "C" size_t strlen(const char*);
void cVolumeEffectCommand::Execute(void* args)
{
    int t1003;
    int v_l244;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int v_l240[60];
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1038;
    t1003 = (int)((int)&v_l244);
    t1005 = (int)((int)(this));
    t1006 = (int)((int)(args));
    t1009 = (int)((EA::ArgScript::cArguments*)(t1006))->MainArguments((int *)((unsigned int)(t1003)), (unsigned int)((int)1), (unsigned int)((int)3));
    t1010 = (int)(t1009);
    t1011 = (int)(*(int*)((char*)(t1010)));
    t1012 = (int)(t1011);
    t1014 = (int)strlen((const char*)(t1012));
    t1015 = (int)(t1014 + t1011);
    t1016 = (int)(t1005 + (int)304);
    ((BasicString*)(t1016))->assign((const char *)((unsigned int)(t1011)), (const char *)((unsigned int)(t1015)));
    t1020 = (int)((int)&v_l240);
    t1023 = (int)new ((void*)t1020) SP::cVolumeDescription;
    t1024 = (int)(t1005 + (int)64);
    t1025 = (int)(t1024);
    ((SP::cVolumeDescription*)(t1025))->CopyFields(*(const SP::cVolumeDescription*)t1023);
    t1029 = (int)(v_l244);
    if (t1029 > (int)1) {
        t1030 = (int)(*(int*)((char*)(t1005) + 48));
        t1033 = (int)((cEffectsParser_s535880*)(t1030))->GetInheritedDescription(t1010, t1029, (void*)40);
        if (t1033 != (int)0) {
            t1034 = (int)(t1024);
            ((SP::cVolumeDescription*)(t1034))->CopyFields(*(const SP::cVolumeDescription*)t1033);
        }
    }
    t1038 = (int)(*(int*)((char*)(t1005) + 4));
    ((EffectCmdVtbl_s007ef080*)(t1038))->s35((int)(t1005));
    return;
}

struct VolumeEffectId { unsigned int mId; VolumeEffectId(unsigned int id) : mId(id) {} };

// The command that "volume" registers.
struct VolumeCommandBase : AppPropsFields {
  void* mpVtable;
  char pad04[0x34];
  VolumeCommandBase() { mpVtable = &VtblVolumeEffect; }
};
struct VolumeCommand : VolumeCommandBase {
  VolumeEffectId mEffectId;                       // +0x38
  int m3c;                                        // +0x3c
  SP::cVolumeDescription mDescription;            // +0x40
  char* mNameBegin;                               // +0x130
  char* mNameEnd;                                 // +0x134
  char* mNameCapacity;                            // +0x138
  int m13c;                                       // +0x13c
  __forceinline VolumeCommand() : mEffectId(0x2cf2626) {
    mNameBegin = ((char*)gEmptyString16);
    mNameEnd = ((char*)gEmptyString16);
    mNameCapacity = ((char*)gEmptyString16) + 1;
  }
};

// The command group that "volume" registers.
struct __declspec(novtable) GroupVolumeCommand : EA::ArgScript::cCommandBase {
  int m0c;  // +0x0c
  GroupVolumeCommand() { *(void**)this = &VtblGroupVolume; }
};

// @ 0x007ef120
void RegisterVolumeCommands(void* groupRegistry, void* commandRegistry)
{
  typedef void(__thiscall * AddCommandFn)(void*, const char*, void*);
  VolumeCommand* command = new ("ArgScript/VolumeEffect", 0, 0, 0, 0) VolumeCommand;
  ((AddCommandFn)VSLOT(commandRegistry, 0x14))(commandRegistry, g_sVolume, command);

  GroupVolumeCommand* group = new ("ArgScript/GroupVolume", 0, 0, 0, 0) GroupVolumeCommand;
  ((AddCommandFn)VSLOT(groupRegistry, 0x18))(groupRegistry, g_sVolume, group);
}

// @ 0x007ef220
void rwForceEmit_cVolumeEffectCommand_sdtor() { (void)new cVolumeEffectCommand; }   // forces ??_GcVolumeEffectCommand@@UAEPAXI@Z (the slice's markerless ForceVolumeEffectNew did this)
void ForceVolumeEffect(cVolumeEffectCommand* p)
{
  delete p;
}
extern "C" char g_TI_cError = 0;  // 0x014f9174
