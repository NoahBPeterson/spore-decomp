// EA::ArgScript::cMetaCommandBase: the base of the commands that take a block as text.  It keeps the parser and the
// reference count, as cCommandBase does for the plain commands.
// Hand-maintained.  Names from the development build; the layout is what the constructor 0x0083c840 writes.
#ifndef GAME_EA_ARGSCRIPT_CMETACOMMANDBASE_H
#define GAME_EA_ARGSCRIPT_CMETACOMMANDBASE_H
#include "EA/ArgScript/cIMetaCommand.h"

namespace EA {
namespace ArgScript {

class cMetaCommandBase : public cIMetaCommand {  // vtable 0x0141b5c4
 public:
  cMetaCommandBase();                                         // 0x0083c840
  virtual void Execute(cArguments* args) = 0;                 // slot 0
  virtual const char* Description(tHelpType type) const;      // slot 1, 0x0111cce0
  virtual void OnRegister(cIParser* parser, cState* state);   // slot 2, 0x0083c7f0
  virtual int AddRef();                                       // slot 3, 0x0083f5d0
  virtual int Release();                                      // slot 4, 0x0083c7d0
  virtual bool Parse(eastl::string8* line) = 0;               // slot 5
  virtual void OnEndParse(bool failed) = 0;                   // slot 6
  virtual ~cMetaCommandBase();                                // slot 7, 0x0083c860; body 0x0083c7c0

  cIParser* mParser;  // +0x04
  int mRefCount;      // +0x08
};  // size 0x0c

}  // namespace ArgScript
}  // namespace EA

#endif  // GAME_EA_ARGSCRIPT_CMETACOMMANDBASE_H
