// Hand-written (not generated): the cheat manager interface SP::CheatManager() (0x0067de20) returns.  Names, signatures
// and slot order from the dev build; retail calls RegisterCheat at +0x18, UnregisterCheat at +0x1c, RunCheat at +0x20
// and Parser at +0x38.
#ifndef GAME_SP_CICHEATMANAGER_H
#define GAME_SP_CICHEATMANAGER_H
#include "EA/COM/IRefCount.h"
#include "eastl/vector.h"

namespace EA { namespace ArgScript { class cICommand; class cIParser; } }

namespace SP {

class cICheatConsole;

class cICheatManager : public EA::COM::IRefCount {
 public:
  typedef eastl::vector<char const*, eastl::sp_vector_allocator> tCheatNames;

  virtual bool Init() = 0;                                                         // slot 3, +0x0c
  virtual bool Shutdown() = 0;                                                     // slot 4, +0x10
  virtual void Update() = 0;                                                       // slot 5, +0x14
  virtual void RegisterCheat(char const* name, EA::ArgScript::cICommand* command, bool notify = false) = 0;  // slot 6, +0x18
  virtual void UnregisterCheat(char const* name) = 0;                              // slot 7, +0x1c
  virtual bool RunCheat(char const* commandLine) = 0;                              // slot 8, +0x20
  virtual char const* LastErrorMessage() const = 0;                                // slot 9, +0x24
  virtual EA::ArgScript::cICommand* Cheat(char const* name) const = 0;             // slot 10, +0x28
  virtual int GetMatchingCheats(char const* prefix, tCheatNames* names) const = 0;  // slot 11, +0x2c
  virtual void AddConsole(SP::cICheatConsole* console) = 0;                        // slot 12, +0x30
  virtual void RemoveConsole(SP::cICheatConsole* console) = 0;                     // slot 13, +0x34
  virtual EA::ArgScript::cIParser* Parser() const = 0;                             // slot 14, +0x38
};

}  // namespace SP

#endif  // GAME_SP_CICHEATMANAGER_H
