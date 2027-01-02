// EA::ArgScript::cBlockCommandBase: the base of every script command that opens a block ("effect ... end").  It keeps the
// parser, the reference count, the state its child commands work on, and the child commands by name.
// Hand-maintained.  Names from the development build; the layout is what the constructor 0x0083cdd0 writes.
#ifndef GAME_EA_ARGSCRIPT_CBLOCKCOMMANDBASE_H
#define GAME_EA_ARGSCRIPT_CBLOCKCOMMANDBASE_H
#include "game/types.h"
#include "eastl/cleared_string8.h"
#include "eastl/hash_map.h"
#include "EA/AutoRefCount.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cState.h"

namespace EA {
namespace ArgScript {

class cBlockCommandBase : public cIBlockCommand {  // vtable 0x0141b5e4
 public:
  typedef eastl::hash_map<eastl::cleared_string8, EA::AutoRefCount<cICommand> > tCommands;

  cBlockCommandBase();                                               // 0x0083cdd0
  virtual void Execute(cArguments* args) = 0;                        // slot 0
  virtual const char* Description(tHelpType type) const;             // slot 1, 0x0111cce0
  virtual void OnRegister(cIParser* parser, cState* childState);     // slot 2, 0x0083c780
  virtual int AddRef();                                              // slot 3, 0x0083f5d0
  virtual int Release();                                             // slot 4, 0x0083c7a0
  virtual void OnEndBlock(bool failed) = 0;                          // slot 5
  virtual void RegisterCommand(const char* name, cICommand* command);  // slot 6, 0x0083cc30
  virtual cICommand* Command(const char* name) const;                // slot 7, 0x0083ca00
  virtual ~cBlockCommandBase();                                      // slot 8, 0x0083ce20; body 0x0083cd90

  void SetChildState(cState* childState);                            // 0x00fd9450

  cIParser* mParser;    // +0x04
  int mRefCount;        // +0x08
  cState* mChildState;  // +0x0c
  tCommands mCommands;  // +0x10
};  // size 0x30

}  // namespace ArgScript
}  // namespace EA

#endif  // GAME_EA_ARGSCRIPT_CBLOCKCOMMANDBASE_H
