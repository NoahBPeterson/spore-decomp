// EA::ResourceMan::DirectoryDatabase -- hand-written (not generated): a DatabaseDirectoryFiles as its callers see it, that is
// the virtual functions it adds to Database's.
#ifndef GAME_EA_RESOURCEMAN_DIRECTORYDATABASE_H
#define GAME_EA_RESOURCEMAN_DIRECTORYDATABASE_H
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Key.h"

namespace EA {
namespace ResourceMan {

// The virtual functions DatabaseDirectoryFiles adds to Database's (vtable 0x01436700).
class DirectoryDatabase : public Database {
 public:
  enum { kDatabaseType = 0x34728492 };
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual unsigned int GetTypeFromTypename(const wchar_t* name) const;           // +0x5c, 0x008d61e0
  virtual const wchar_t* GetTypenameFromType(unsigned int type) const;           // +0x60, 0x008d6290
  virtual bool GetPath(const Key& key, wchar_t* path) const;                     // +0x64, 0x008d6510
};

}  // namespace ResourceMan
}  // namespace EA

// 0x00422950: the database as a DirectoryDatabase, or null for another kind.
extern "C" EA::ResourceMan::DirectoryDatabase* __cdecl QueryByHolder(const EA::ResourceMan::Database* database) throw(...);

#endif  // GAME_EA_RESOURCEMAN_DIRECTORYDATABASE_H
