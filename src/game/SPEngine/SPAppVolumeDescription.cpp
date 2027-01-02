// src/game/SPEngine/SPAppVolumeDescription.cpp -- migrated from slice(s) s007eed10, s007ee060 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppVolumeDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/cleared_string8.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include <string.h>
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
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
inline void* operator new(size_t, void* p) { return p; }  // no throw(): no null check
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0 matching delete
struct VolumeCorner {
  Vector3 mPos;    // +0x0
  Vector3 mNormal; // +0xc
};
struct V3_s007ee540 : Vector3 { V3_s007ee540() {} V3_s007ee540(float a, float b, float c) { x = a; y = b; z = c; } };
inline void SetVector(Vector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
namespace EA { namespace Swarm {
inline cDescription::cDescription() {}
inline cDescription::~cDescription() {}
} }
namespace SP {
struct cVolumeDescription : public EA::Swarm::cDescription {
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
struct DescInstaller { void AddComponentDescription(void*, int, void*); };  // 0x00a6f9c0
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s007ee060 end

// ---- items of slice s007eed10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  ErrorStringCtor(void* buf, const char* msg) throw(...);   // 0x0052df30
extern "C" char  g_TI_cError;                          // 0x014f9174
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
namespace EA { namespace Swarm { class cEffectsParser; } }
namespace EA { namespace Swarm { struct cEffectsParser_s535880 { int GetInheritedDescription(int, int, void*); }; }}
using ::EA::Swarm::cEffectsParser_s535880;  // 0x00a6f090

// What the "volume" block's commands fill in.
struct cVolumeState : EA::ArgScript::cState {
  enum { kStateID = 0x2cf2626 };
  cVolumeState() : EA::ArgScript::cState(kStateID) {}
  int mPad04;
  SP::cVolumeDescription mDesc;  // +0x08
};
typedef EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, EA::ArgScript::cBlockCommandBase> VolumeEffectCommandBase;
// "volume ... end"
struct cVolumeEffectCommand : VolumeEffectCommandBase {   // vtable 0x01414744
  int mPad34;
  cVolumeState mVolumeState;          // +0x38
  eastl::cleared_string8 mDescName;   // +0x130
  virtual void Execute(EA::ArgScript::cArguments* args);                                   // 0x007ef080
  virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x007eea90
  virtual void OnEndBlock(bool failed);                                                    // 0x007eec80
};
struct ArgErrBuf { void* m[4]; };
#define ARG_THROW(msg) do { ArgErrBuf _eb; ErrorStringCtor(&_eb, (msg)); _CxxThrowException(&_eb, (_ThrowInfo*)&g_TI_cError); } while (0)
namespace EA {
namespace ArgScript {
struct EnumEntry { const char* mName; int mValue; };
  extern "C" int ParseEnum(const char* s, const EnumEntry* table) throw(...);                      // 0x00840bb0
}
}
// The commands of the block.
struct VolumeSubCommand : EA::ArgScript::cCommandStateT<cVolumeState, EA::ArgScript::cCommandBase> {
  virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)   // 0x00f49250
  {
    mState = static_cast<cVolumeState*>(state);
    EA::ArgScript::cCommandBase::OnRegister(parser, state);
  }
};
struct cVolumeAlphaCommand : VolumeSubCommand { virtual void Execute(EA::ArgScript::cArguments* args); };         // vtable 0x01414768
struct cVolumeColorCommand : VolumeSubCommand { virtual void Execute(EA::ArgScript::cArguments* args); };         // vtable 0x01414780
struct cVolumeSliceSpacingCommand : VolumeSubCommand { virtual void Execute(EA::ArgScript::cArguments* args); };  // vtable 0x01414798
struct cVolumeMaterialCommand : VolumeSubCommand { virtual void Execute(EA::ArgScript::cArguments* args); };      // vtable 0x014147b0
struct cVolumeSetCommand : VolumeSubCommand {   // vtable 0x014147c8
  virtual void Execute(EA::ArgScript::cArguments* args);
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
void cVolumeAlphaCommand::Execute(EA::ArgScript::cArguments* args)
{
  mState->mDesc.mAlpha = mParser->ParseFloat(args->MainArguments(1)[0]);
}

// @ 0x007ee730
void cVolumeColorCommand::Execute(EA::ArgScript::cArguments* args)
{
  static_cast<Vector3&>(mState->mDesc.mColor) = mParser->ParseRGB(args->MainArguments(1)[0]);
}

// @ 0x007ee780
void cVolumeSliceSpacingCommand::Execute(EA::ArgScript::cArguments* args)
{
  mState->mDesc.mSliceSpacing = mParser->ParseFloat(args->MainArguments(1)[0]);
}

// @ 0x007ee7b0  the material is kept as the hash of its name
void cVolumeMaterialCommand::Execute(EA::ArgScript::cArguments* args)
{
  mState->mDesc.mResourceID = EA::Hash::FNV1_String8(args->MainArguments(1)[0], 0x811c9dc5, 1);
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

extern const char* g_VolumeCommandNames[5];  // 0x01540390

// @ 0x01217240 __unwindfunclet$?OnRegister@cVolumeEffectCommand@@UAEXPAVcIParser@ArgScript@EA@@PAUcState@34@@Z$0

// register the block's five sub-commands
// @ 0x007eea90
void cVolumeEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
  mState = state ? (EA::Swarm::cEffectsParser*)((char*)state - 0xc) : 0;
  EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
  SetChildState(&mVolumeState);
  RegisterCommand(g_VolumeCommandNames[0], new ("ArgScript/VolumeAlpha", 0, 0, 0, 0) cVolumeAlphaCommand);
  RegisterCommand(g_VolumeCommandNames[1], new ("ArgScript/VolumeColor", 0, 0, 0, 0) cVolumeColorCommand);
  RegisterCommand(g_VolumeCommandNames[2], new ("ArgScript/VolumeSliceSpacing", 0, 0, 0, 0) cVolumeSliceSpacingCommand);
  RegisterCommand(g_VolumeCommandNames[3], new ("ArgScript/VolumeMaterial", 0, 0, 0, 0) cVolumeMaterialCommand);
  RegisterCommand(g_VolumeCommandNames[4], new ("ArgScript/VolumeSet", 0, 0, 0, 0) cVolumeSetCommand);
}

// @ 0x007eec80
void cVolumeEffectCommand::OnEndBlock(bool failed)
{
  if (!failed) {
    SP::cVolumeDescription* v = new ("Swarm", 0, 0, 0, 0) SP::cVolumeDescription(mVolumeState.mDesc);
    ((DescInstaller*)mState)->AddComponentDescription(mDescName.mpBegin, 0x28, v);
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
    cVolumeState* state = mState;
    state->mDesc.mCorners[0].mPos.z = z;
    state->mDesc.mCorners[1].mPos.z = z;
    state->mDesc.mCorners[2].mPos.z = z;
    state->mDesc.mCorners[3].mPos.z = z;
    if (count >= 3) {
      float z = ParseFloat(av[2]);
      cVolumeState* state = mState;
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
    cVolumeState* state = mState;
    state->mDesc.mCorners[4].mPos.z = z;
    state->mDesc.mCorners[5].mPos.z = z;
    state->mDesc.mCorners[6].mPos.z = z;
    state->mDesc.mCorners[7].mPos.z = z;
    if (count >= 3) {
      float z = ParseFloat(av[2]);
      cVolumeState* state = mState;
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
    cVolumeState* state = mState;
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


// @ 0x007ef080
void cVolumeEffectCommand::Execute(EA::ArgScript::cArguments* args)
{
  int count;
  const char* const* names = args->MainArguments(&count, 1, 3);
  const char* name = names[0];
  mDescName.assign(name, name + strlen(name));
  mVolumeState.mDesc.CopyFields(SP::cVolumeDescription());
  if (count > 1) {
    const SP::cVolumeDescription* inherited = (const SP::cVolumeDescription*)((cEffectsParser_s535880*)mState)->GetInheritedDescription((int)names, count, (void*)0x28);
    if (inherited)
      mVolumeState.mDesc.CopyFields(*inherited);
  }
  mParser->StartBlock(this);
}

// "volume" inside an effect
struct cGroupVolumeCommand : EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, EA::ArgScript::cCommandBase> {   // vtable 0x0141472c
  virtual void Execute(EA::ArgScript::cArguments* args);
};

// @ 0x007ef120
void RegisterVolumeCommands(EA::ArgScript::cIBlockCommand* groupRegistry, EA::ArgScript::cIParser* commandRegistry)
{
  commandRegistry->RegisterCommand(g_sVolume, new ("ArgScript/VolumeEffect", 0, 0, 0, 0) cVolumeEffectCommand);
  groupRegistry->RegisterCommand(g_sVolume, new ("ArgScript/GroupVolume", 0, 0, 0, 0) cGroupVolumeCommand);
}

// The block command's deleting destructor is the compiler's.
// @ 0x007ef220
extern "C" char g_TI_cError = 0;  // 0x014f9174
