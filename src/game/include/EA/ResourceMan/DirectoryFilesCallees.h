// src/game/include/EA/ResourceMan/DirectoryFilesCallees.h -- hand-written: what DatabaseDirectoryFiles::OpenRecord
// (0x008d7cb0) uses from other files, declared as the definitions are.
#ifndef GAME_EA_RESOURCEMAN_DIRECTORYFILESCALLEES_H
#define GAME_EA_RESOURCEMAN_DIRECTORYFILESCALLEES_H
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Thread/Mutex.h"
#include "eastl/string.h"

namespace EA { namespace ResourceMan { class Manager; } }
struct WideStr { void DeallocateSelf(); };                             // 0x00933960
namespace File { bool Create(const wchar_t* pPath, bool bTruncate); }  // 0x00931f20
namespace SP {
struct MutexLock {
    EA::Thread::Mutex* mpMutex;
    MutexLock(EA::Thread::Mutex* pMutex);                              // 0x00697b50
    ~MutexLock() { mpMutex->Unlock(); }
};
namespace Pollen {
struct IRefObject;
struct RefObject {
    void* mpObject;
    __declspec(noalias) RefObject(IRefObject* pObject);                // 0x0061df40; does not keep its own address
};
}
}

namespace EA { namespace ResourceMan { class Database; } }
typedef void (*tNameFromKey)(const EA::ResourceMan::Key& key, eastl::string16& name, const EA::ResourceMan::Manager* manager,
                             const EA::ResourceMan::Database* database, const wchar_t* prefix);
extern tNameFromKey gNameFromKey;                                      // 0x0154c468

#endif  // GAME_EA_RESOURCEMAN_DIRECTORYFILESCALLEES_H
