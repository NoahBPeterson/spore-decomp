// The script commands that set the variables of a paint effect ("size", "rotation", "diffuseHue", ...).  The flood and the
// particle effect register the same ones, each for its own block command, so they are templates over that block command.
// Hand-maintained.  Command names from the development build (there in an unnamed namespace).
#ifndef GAME_NSPSKINNER_PAINTVARCOMMANDS_H
#define GAME_NSPSKINNER_PAINTVARCOMMANDS_H
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIParser.h"
#include "nSPSkinner/cPaintVarEvalList.h"

cSPVector3& operator*=(cSPVector3& v, const float& s);  // 0x0041dba0, one copy in retail; SPBake/SPSkinPaintFloodDescription.cpp
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);

struct FloatVector : public eastl::vector<float, eastl::sp_vector_allocator> {
  void push_back(const float& value);  // 0x004547f0, SPEngine/_at_00454330_b.cpp
};

namespace nSPSkinner {

inline cPaintVarEvalList::Modifier::Modifier() {}

// eastl::vector with the members that retail calls out of line for the evaluation list.
struct cPaintModifierVector : public eastl::vector<cPaintVarEvalList::Modifier, eastl::sp_vector_allocator> {
  void resize(uint32_t n, const cPaintVarEvalList::Modifier& value);  // 0x005370b0
  void push_back(const cPaintVarEvalList::Modifier& value);           // 0x00537130
  void insert(iterator position, uint32_t n, const cPaintVarEvalList::Modifier& value);  // inline in the flood file
};
struct cPaintEntryVector : public eastl::vector<cPaintVarEvalList::Entry, eastl::sp_vector_allocator> {
  void push_back(const cPaintVarEvalList::Entry& value);  // 0x004227f0, one copy for every 20-byte element
};

// the variables of a paint effect
enum tPaintVars {
  kPaintVarSize,
  kPaintVarAspect,
  kPaintVarRotation,
  kPaintVarSpacing,
  kPaintVarKillSwitch,
  kPaintVarHairRadius,
  kPaintVarAlpha,
  kPaintVarColorHue,
  kPaintVarColorSat,
  kPaintVarColorVal,
  kPaintVarColorAlpha,
  kPaintVarBumpScale,
  kPaintVarBumpAlpha,
  kPaintVarSpecScale,
  kPaintVarSpecAlpha,
  kPaintVarUser1,
  kPaintVarUser2,
  kPaintVarUser3,
  kPaintVarUser4,
  kPaintVarMax,
};

// what a modifier reads.  The last three are for the commands from before "modifier": the first two modifiers of a list are
// then the one of "compareNormal" and the one of "comparePosition".
enum tPaintVarModifiers {
  kPaintVarModAge,
  kPaintVarModRandom,
  kPaintVarModWorldAngle,
  kPaintVarModWorldPos,
  kPaintVarModWorldDist,
  kPaintVarModBoneAngle,
  kPaintVarModBonePos,
  kPaintVarModBoneOffset,
  kPaintVarModTorsoPos,
  kPaintVarModLimbPos,
  kPaintVarModLimbType,
  kPaintVarModRegion,
  kPaintVarModPaintMask,
  kPaintVarModVariable,
  kPaintVarModMax,
  kPaintVarModCompatNorm = 0xfd,
  kPaintVarModCompatPos = 0xfe,
  kPaintVarModCompat = 0xff,
};
enum { kPaintVarModIdxNone = 0xff };

static const char* const kPaintVarNames[kPaintVarMax] = {
    "size",       "aspect",     "rotation",   "spacing",      "killswitch", "hairRadius", "alpha",
    "diffuseHue", "diffuseSat", "diffuseVal", "diffuseAlpha", "bumpScale",  "bumpAlpha",  "specularScale",
    "specularAlpha", "userVar1", "userVar2",  "userVar3",     "userVar4",
};
static const char* const kPaintVarModNames[kPaintVarModVariable] = {
    "age",        "random",   "worldAngle", "worldPos", "worldDist", "boneAngle", "bonePos",
    "boneOffset", "torsoPos", "limbPos",    "limbType", "region",    "paintMask",
};

template <int N>
inline void PaintScratchSlots() { uint32_t unused[N]; }

// x, y and z one by one; the copy assignment of cSPVector3 would copy it as three integers
inline void AssignVector(cSPVector3& v, const rw::math::fpu::Vector3Template<float, 0>& from) {
  v.x = from.x;
  v.y = from.y;
  v.z = from.z;
}
inline float& Component(cSPVector3& v, int i) { return (&v.x)[i]; }

// The vector constants of the original's math header.  Each file has its own copy, so they depend on the block command here.
template <typename T>
struct cPaintVarConstants {
  static cSPVector3 kSPZero3;
  static cSPVector3 kSPOne3;
};
template <typename T> cSPVector3 cPaintVarConstants<T>::kSPZero3;
template <typename T> cSPVector3 cPaintVarConstants<T>::kSPOne3;

// rw::math::fpu::MagnitudeSquared and Dot.  Retail expands them in the flood effect's file and calls them in the particle
// effect's, which specialises this.
template <typename T>
struct cPaintVarMath {
  static __forceinline float MagnitudeSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
  static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
};

// The parts of EA::ArgScript::cCommandStateT<T, cCommandBase> and <T, cBlockCommandBase> that do not depend on T.  Retail
// has one constructor of each for all the block commands T (identical functions were folded), so it is declared once here.
class cPaintCommandBase : public EA::ArgScript::cCommandBase {  // vtable 0x013f2424
 public:
  cPaintCommandBase();  // 0x0053b1f0
};

class cPaintBlockCommandBase : public EA::ArgScript::cBlockCommandBase {  // vtable 0x013f2c34
 public:
  cPaintBlockCommandBase();  // 0x0053cca0
};

// EA::ArgScript::cCommandT and cBlockCommandT
template <typename T>
class cPaintCommandT : public cPaintCommandBase {
 public:
  __forceinline cPaintCommandT() {}
  virtual void Execute(EA::ArgScript::cArguments* args) = 0;
  T* mState;  // +0x0c, the block command
};  // size 0x10

template <typename T>
class cPaintBlockCommandT : public cPaintBlockCommandBase {
 public:
  cPaintBlockCommandT() {}
  virtual void Execute(EA::ArgScript::cArguments* args) = 0;
  T* mState;  // +0x30, the block command
};  // size 0x34

// sets one variable
template <typename T>
class cPaintVariableCommand : public cPaintCommandT<T> {
 public:
  cPaintVariableCommand(int varNum) { mVarNum = varNum; }
  virtual void Execute(EA::ArgScript::cArguments* args);
  void ExecuteOldStyle(EA::ArgScript::cArguments* args, const char* const* argv, int count);
  int mVarNum;  // +0x10
};

// "modifier": a block whose variables depend on a property of the surface
template <typename T>
class cPaintVarModifierBlockCommand : public cPaintBlockCommandT<T> {
 public:
  cPaintVarModifierBlockCommand() {}
  virtual void Execute(EA::ArgScript::cArguments* args);
  virtual void OnEndBlock(bool failed);
};

template <typename T>
class cPaintOldCompareNormCommand : public cPaintCommandT<T> {
 public:
  cPaintOldCompareNormCommand() {}
  virtual void Execute(EA::ArgScript::cArguments* args);
};

template <typename T>
class cPaintOldComparePosCommand : public cPaintCommandT<T> {
 public:
  cPaintOldComparePosCommand() {}
  virtual void Execute(EA::ArgScript::cArguments* args);
};

template <typename T>
void cPaintVariableCommand<T>::Execute(EA::ArgScript::cArguments* args) {
  PaintScratchSlots<22>();
  int count;
  const char* const* argv = args->MainArguments(&count, 0, 100);
  int modifier = this->mState->mCurrentModifier;
  if (modifier == kPaintVarModIdxNone) {
    if (_strnicmp((*args)[0], "vary", 4) == 0 || count > 1 || args->HasOption("offset") || args->HasOption("vary") ||
        args->HasOption("scaleNorm") || args->HasOption("scalePos")) {
      ExecuteOldStyle(args, argv, count);
      return;
    }
  }
  cPaintVarEvalList* list = this->mState->mpEvalList;
  cPaintVarEvalList::Entry entry;
  entry.mRangeMin = 0.0f;
  entry.mRangeMax = 1.0f;
  entry.mValueMin = 0.0f;
  entry.mValueMax = 1.0f;
  entry.mVariable = mVarNum;
  entry.mVarModIdx = modifier;
  entry.mApplyMode = 0;
  entry.mEdgeMode = 0;
  if (args->HasOption("add"))
    entry.mApplyMode = 1;
  else if (args->HasOption("mult"))
    entry.mApplyMode = 2;
  else if (args->HasOption("div"))
    entry.mApplyMode = 3;
  if (modifier == kPaintVarModIdxNone) {
    if (count == 1 || (argv = args->OptionArguments("set", 1)) != 0 || (argv = args->OptionArguments("add", 1)) != 0 ||
        (argv = args->OptionArguments("mult", 1)) != 0 || (argv = args->OptionArguments("div", 1)) != 0)
      entry.mValueMin = this->mParser->ParseFloat(argv[0]);
    else
      do {} while (0);
    args->HasFlag("set");
    args->HasFlag("add");
    args->HasFlag("mult");
    args->HasFlag("div");
  } else {
    if ((argv = args->OptionArguments("range", 2)) != 0) {
      entry.mRangeMin = this->mParser->ParseFloat(argv[0]);
      entry.mRangeMax = this->mParser->ParseFloat(argv[1]);
    } else
      do {} while (0);
    if ((argv = args->OptionArguments("set", 2)) != 0 || (argv = args->OptionArguments("mult", 2)) != 0 ||
        (argv = args->OptionArguments("add", 2)) != 0 || (argv = args->OptionArguments("div", 2)) != 0) {
      entry.mValueMin = this->mParser->ParseFloat(argv[0]);
      entry.mValueMax = this->mParser->ParseFloat(argv[1]);
    } else
      do {} while (0);
    if (args->HasFlag("open"))
      entry.mEdgeMode = 1;
    else if (args->HasFlag("clamp"))
      entry.mEdgeMode = 2;
    else if (args->HasFlag("wrap"))
      entry.mEdgeMode = 3;
    else if (args->HasFlag("mirror"))
      entry.mEdgeMode = 4;
    else if (args->HasFlag("clamp2"))
      entry.mEdgeMode = 5;
    else if (args->HasFlag("wrap2"))
      entry.mEdgeMode = 6;
    else if (args->HasFlag("mirror2"))
      entry.mEdgeMode = 7;
  }
  static_cast<cPaintEntryVector&>(list->mEntries).push_back(entry);
}

// The form without a "modifier" block: "size 1 2 3 -vary 0.5 -offset 0 1 -scaleNorm".  It makes its own modifier, with the
// values as a curve.
template <typename T>
void cPaintVariableCommand<T>::ExecuteOldStyle(EA::ArgScript::cArguments* args, const char* const* argv, int count) {
  cPaintVarEvalList* list = this->mState->mpEvalList;
  if ((list->mModifiers.size() > 0 && list->mModifiers[0].mModType < kPaintVarModCompatNorm) ||
      (list->mModifiers.size() > 1 && list->mModifiers[1].mModType < kPaintVarModCompatPos))
    do { return; } while (0);
  if (list->mModifiers.size() < 2) {
    cPaintVarEvalList::Modifier none;
    none.mVec.x = cPaintVarConstants<T>::kSPZero3.x;
    none.mVec.y = cPaintVarConstants<T>::kSPZero3.y;
    none.mVec.z = cPaintVarConstants<T>::kSPZero3.z;
    none.mModType = kPaintVarModCompat;
    none.mVariable = 0;
    none.mCurveBegin = 0;
    static_cast<cPaintModifierVector&>(list->mModifiers).resize(2, none);
  }
  cPaintVarEvalList::Modifier modifier;
  modifier.mVec.x = cPaintVarConstants<T>::kSPZero3.x;
  modifier.mVec.y = cPaintVarConstants<T>::kSPZero3.y;
  modifier.mVec.z = cPaintVarConstants<T>::kSPZero3.z;
  modifier.mModType = kPaintVarModCompat;
  modifier.mVariable = count;
  PaintScratchSlots<2>();
  modifier.mCurveBegin = list->mCurveData.size();
  PaintScratchSlots<6>();
  for (int i = 0; i < count; ++i) {
    float value = this->mParser->ParseFloat(argv[i]);
    static_cast<FloatVector&>(list->mCurveData).push_back(value);
  }
  argv = args->OptionArguments("vary", 1);
  if (argv)
    Component(modifier.mVec, 0) = this->mParser->ParseFloat(argv[0]);
  argv = args->OptionArguments("offset", &count, 1, 2);
  if (argv) {
    Component(modifier.mVec, 1) = this->mParser->ParseFloat(argv[0]);
    Component(modifier.mVec, 2) = (count == 2) ? this->mParser->ParseFloat(argv[1]) : Component(modifier.mVec, 1);
  }
  int index = list->mModifiers.size();
  static_cast<cPaintModifierVector&>(list->mModifiers).push_back(modifier);
  cPaintVarEvalList::Entry eval;
  eval.mRangeMin = 0.0f;
  eval.mRangeMax = 0.0f;
  eval.mValueMin = 0.0f;
  eval.mValueMax = 0.0f;
  eval.mVariable = mVarNum;
  eval.mVarModIdx = index;
  eval.mApplyMode = 2;
  eval.mEdgeMode = 0;
  if (args->HasFlag("add"))
    eval.mApplyMode = 1;
  if (args->HasFlag("scaleNorm")) {
    if (!(list->mModifiers.size() >= 1 && list->mModifiers[0].mModType == kPaintVarModCompatNorm))
      do {} while (0);
    eval.mRangeMin = 1.0f;
  }
  if (args->HasFlag("scalePos")) {
    if (!(list->mModifiers.size() >= 2 && list->mModifiers[1].mModType == kPaintVarModCompatPos))
      do {} while (0);
    eval.mRangeMax = 1.0f;
  }
  static_cast<cPaintEntryVector&>(list->mEntries).push_back(eval);
}

template <typename T>
void cPaintVarModifierBlockCommand<T>::Execute(EA::ArgScript::cArguments* args) {
  cPaintVarEvalList* list = this->mState->mpEvalList;
  cPaintVarEvalList::Modifier added;
  added.mVec.x = cPaintVarConstants<T>::kSPZero3.x;
  added.mVec.y = cPaintVarConstants<T>::kSPZero3.y;
  added.mVec.z = cPaintVarConstants<T>::kSPZero3.z;
  added.mModType = kPaintVarModMax;
  added.mVariable = kPaintVarMax;
  added.mCurveBegin = 0;
  int count = 0;
  const char* const* argv = args->MainArguments(&count, 1, 4);
  if (this->mState->mCurrentModifier != kPaintVarModIdxNone)
    do {} while (0);
  for (int i = 0; i < added.mModType; ++i) {
    if (i != kPaintVarModVariable) {
      if (_stricmp(argv[0], kPaintVarModNames[i]) == 0)
        added.mModType = i;
    } else {
      for (int j = 0; j < added.mVariable; ++j) {
        if (_stricmp(argv[0], kPaintVarNames[j]) == 0) {
          added.mModType = i;
          added.mVariable = j;
        }
      }
    }
  }
  switch (added.mModType) {
    case kPaintVarModRandom:
    case kPaintVarModBonePos:
    case kPaintVarModBoneOffset:
    case kPaintVarModTorsoPos:
    case kPaintVarModLimbPos:
    case kPaintVarModLimbType:
    case kPaintVarModRegion:
    case kPaintVarModPaintMask: {
      if (count > 1)
        do {} while (0);
      break;
    }
    case kPaintVarModAge:
    case kPaintVarModVariable: {
      if (count > 1)
        do {} while (0);
      Component(added.mVec, 0) = 0.0f;
      if ((argv = args->OptionArguments("scale", 1)) != 0)
        Component(added.mVec, 1) = this->mParser->ParseFloat(argv[0]);
      else
        Component(added.mVec, 1) = 1.0f;
      break;
    }
    case kPaintVarModWorldAngle:
    case kPaintVarModWorldPos:
    case kPaintVarModWorldDist:
    case kPaintVarModBoneAngle: {
      if (count < 2)
        do {} while (0);
      else if (count > 2)
        do {} while (0);
      AssignVector(added.mVec, this->mParser->ParseVector3(argv[1]));
      PaintScratchSlots<2>();
      if (added.mModType != kPaintVarModWorldDist)
        added.mVec *= 1.0f / (cPaintVarMath<T>::MagnitudeSquared(added.mVec) + 1.0e-8f);
      if (added.mModType == kPaintVarModWorldPos)
        added.mVec *= 1.0f / (cPaintVarMath<T>::Dot(added.mVec, cPaintVarConstants<T>::kSPOne3) + 1.0e-8f);
      break;
    }
    default: {
      do {} while (0);
      break;
    }
  }
  static_cast<cPaintModifierVector&>(list->mModifiers).push_back(added);
  this->mState->mCurrentModifier = list->mModifiers.size() - 1;
  this->mParser->StartBlock(this);
}

template <typename T>
void cPaintVarModifierBlockCommand<T>::OnEndBlock(bool) {
  this->mState->mCurrentModifier = kPaintVarModIdxNone;
}

template <typename T>
void cPaintOldCompareNormCommand<T>::Execute(EA::ArgScript::cArguments* args) {
  const char* const* values = args->MainArguments(3);
  cSPVector3 position = this->mParser->ParseVector3(values[0]);
  float first = this->mParser->ParseFloat(values[1]);
  float second = this->mParser->ParseFloat(values[2]);
  cPaintVarEvalList* list = this->mState->mpEvalList;
  if ((list->mModifiers.size() > 0 && list->mModifiers[0].mModType < kPaintVarModCompatNorm) ||
      (list->mModifiers.size() > 1 && list->mModifiers[1].mModType < kPaintVarModCompatPos))
    do { return; } while (0);
  if (list->mModifiers.size() < 2) {
    cPaintVarEvalList::Modifier none;
    none.mVec.x = cPaintVarConstants<T>::kSPZero3.x;
    none.mVec.y = cPaintVarConstants<T>::kSPZero3.y;
    none.mVec.z = cPaintVarConstants<T>::kSPZero3.z;
    none.mModType = kPaintVarModCompat;
    none.mVariable = 0;
    none.mCurveBegin = 0;
    static_cast<cPaintModifierVector&>(list->mModifiers).resize(2, none);
  }
  cPaintVarEvalList::Modifier modifier;
  modifier.mVec.x = position.x;
  modifier.mVec.y = position.y;
  modifier.mVec.z = position.z;
  modifier.mModType = kPaintVarModCompatNorm;
  modifier.mVariable = 2;
  PaintScratchSlots<6>();
  modifier.mCurveBegin = list->mCurveData.size();
  list->mModifiers[0] = modifier;
  static_cast<FloatVector&>(list->mCurveData).push_back(first);
  static_cast<FloatVector&>(list->mCurveData).push_back(second);
  PaintScratchSlots<4>();
}

template <typename T>
void cPaintOldComparePosCommand<T>::Execute(EA::ArgScript::cArguments* args) {
  const char* const* argv = args->MainArguments(2);
  cSPVector3 normal = this->mParser->ParseVector3(argv[0]);
  cSPVector3 values = this->mParser->ParseVector3(argv[1]);
  cPaintVarEvalList* list = this->mState->mpEvalList;
  if ((list->mModifiers.size() > 0 && list->mModifiers[0].mModType < kPaintVarModCompatNorm) ||
      (list->mModifiers.size() > 1 && list->mModifiers[1].mModType < kPaintVarModCompatPos))
    do { return; } while (0);
  if (list->mModifiers.size() < 2) {
    cPaintVarEvalList::Modifier none;
    none.mVec.x = cPaintVarConstants<T>::kSPZero3.x;
    none.mVec.y = cPaintVarConstants<T>::kSPZero3.y;
    none.mVec.z = cPaintVarConstants<T>::kSPZero3.z;
    none.mModType = kPaintVarModCompat;
    none.mVariable = 0;
    none.mCurveBegin = 0;
    static_cast<cPaintModifierVector&>(list->mModifiers).resize(2, none);
  }
  cPaintVarEvalList::Modifier modifier;
  modifier.mVec.x = normal.x;
  modifier.mVec.y = normal.y;
  modifier.mVec.z = normal.z;
  modifier.mModType = kPaintVarModCompatPos;
  modifier.mVariable = 3;
  PaintScratchSlots<2>();
  modifier.mCurveBegin = list->mCurveData.size();
  list->mModifiers[1] = modifier;
  static_cast<FloatVector&>(list->mCurveData).push_back(Component(values, 0));
  static_cast<FloatVector&>(list->mCurveData).push_back(Component(values, 1));
  static_cast<FloatVector&>(list->mCurveData).push_back(Component(values, 2));
  PaintScratchSlots<6>();
}

// Registers the commands above with the block command that holds the effect.
template <typename T>
void RegisterPaintEvalCommands(T* commands) {
  for (int i = 0; i < kPaintVarMax; ++i)
    commands->RegisterCommand(kPaintVarNames[i], new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(i));
  commands->RegisterCommand("modifier", new ("ArgScript/PaintVarModifier", 0, 0, 0, 0) cPaintVarModifierBlockCommand<T>());
  commands->RegisterCommand("rotate", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(kPaintVarRotation));
  commands->RegisterCommand("varyHue", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(kPaintVarColorHue));
  commands->RegisterCommand("varySat", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(kPaintVarColorSat));
  commands->RegisterCommand("varyVal", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(kPaintVarColorVal));
  commands->RegisterCommand("compareNormal", new ("ArgScript/PaintCompat", 0, 0, 0, 0) cPaintOldCompareNormCommand<T>());
  commands->RegisterCommand("comparePosition", new ("ArgScript/PaintCompat", 0, 0, 0, 0) cPaintOldComparePosCommand<T>());
}

}  // namespace nSPSkinner

#endif  // GAME_NSPSKINNER_PAINTVARCOMMANDS_H
