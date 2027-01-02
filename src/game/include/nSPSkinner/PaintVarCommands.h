// The script commands that set the variables of a paint effect ("size", "rotation", "diffuseHue", ...).  The flood and the
// particle effect register the same ones, each for its own block command, so they are templates over that block command.
// Hand-maintained.  Command names from the development build (there in an unnamed namespace).
#ifndef GAME_NSPSKINNER_PAINTVARCOMMANDS_H
#define GAME_NSPSKINNER_PAINTVARCOMMANDS_H
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cCommandBase.h"

namespace nSPSkinner {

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

static const int kPaintVariableCount = 19;
static const char* const kPaintVariableNames[kPaintVariableCount] = {
    "size",      "aspect",    "rotation",      "spacing",       "killswitch", "hairRadius", "alpha",
    "diffuseHue", "diffuseSat", "diffuseVal",  "diffuseAlpha",  "bumpScale",  "bumpAlpha",  "specularScale",
    "specularAlpha", "userVar1", "userVar2",   "userVar3",      "userVar4",
};

// Registers the commands above with the block command that holds the effect.
template <typename T>
void RegisterPaintEvalCommands(T* commands) {
  for (int i = 0; i < kPaintVariableCount; ++i)
    commands->RegisterCommand(kPaintVariableNames[i], new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(i));
  commands->RegisterCommand("modifier", new ("ArgScript/PaintVarModifier", 0, 0, 0, 0) cPaintVarModifierBlockCommand<T>());
  commands->RegisterCommand("rotate", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(2));
  commands->RegisterCommand("varyHue", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(7));
  commands->RegisterCommand("varySat", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(8));
  commands->RegisterCommand("varyVal", new ("ArgScript/PaintVariable", 0, 0, 0, 0) cPaintVariableCommand<T>(9));
  commands->RegisterCommand("compareNormal", new ("ArgScript/PaintCompat", 0, 0, 0, 0) cPaintOldCompareNormCommand<T>());
  commands->RegisterCommand("comparePosition", new ("ArgScript/PaintCompat", 0, 0, 0, 0) cPaintOldComparePosCommand<T>());
}

}  // namespace nSPSkinner

#endif  // GAME_NSPSKINNER_PAINTVARCOMMANDS_H
