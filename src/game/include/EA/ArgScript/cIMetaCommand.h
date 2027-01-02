// EA::ArgScript::cIMetaCommand: a script command that takes the lines after it as text, up to its end keyword, instead of
// letting the parser run them (cIParser::StartMetaBlock).
// Hand-maintained.  Names from the development build; the slots are those of the vtable of cMetaCommandBase.
#ifndef GAME_EA_ARGSCRIPT_CIMETACOMMAND_H
#define GAME_EA_ARGSCRIPT_CIMETACOMMAND_H
#include "eastl/string.h"
#include "EA/ArgScript/cICommand.h"

namespace EA {
namespace ArgScript {

class cIMetaCommand : public cICommand {
 public:
  virtual bool Parse(eastl::string8* line) = 0;  // slot 5, one line of the block
  virtual void OnEndParse(bool failed) = 0;      // slot 6, the end keyword was reached
};

}  // namespace ArgScript
}  // namespace EA

#endif  // GAME_EA_ARGSCRIPT_CIMETACOMMAND_H
